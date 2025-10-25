import org.jetbrains.kotlin.gradle.dsl.JvmTarget

plugins {
    alias(libs.plugins.kotlinMultiplatform)
    alias(libs.plugins.androidLibrary)
    alias(libs.plugins.qtBindings)
    alias(libs.plugins.devtoolsKsp)
    alias(libs.plugins.spotless)
}

// Library block
group = "tech.mobiledeveloper.crossconfcounter"
version = "0.0.1"

val libraryName: String by project

// Configure QtBindings plugin
qtBindings {
    libName = libraryName
}

kotlin {
    androidTarget {
        compilations.all {
            compileTaskProvider.configure {
                compilerOptions {
                    jvmTarget.set(JvmTarget.JVM_1_8)
                }
            }
        }
    }
//
//    listOf(
//        iosX64(),
//        iosArm64(),
//        iosSimulatorArm64()
//    ).forEach {
//        it.binaries.framework {
//            baseName = "shared"
//            isStatic = true
//        }
//    }

    linuxX64("auroraX64").binaries {
        staticLib {
            baseName = libraryName
            linkerOpts.addAll(listOf(
                "-Wl,--as-needed",
                "-Wl,--build-id=sha1",
            ))
        }
    }

    linuxArm64("auroraArm64").binaries {
        staticLib {
            baseName = libraryName
            linkerOpts.addAll(listOf(
                "-Wl,--as-needed",
                "-Wl,--build-id=sha1",
            ))
        }
    }

    sourceSets {
        commonMain.dependencies {
            implementation("org.jetbrains.kotlinx:kotlinx-coroutines-core:1.10.2")
        }

        commonTest.dependencies {
            implementation(libs.kotlin.test)
        }
    }
}

android {
    namespace = "tech.mobiledeveloper.crossconfcounter"
    compileSdk = 35
    defaultConfig {
        minSdk = 28
    }
    compileOptions {
        sourceCompatibility = JavaVersion.VERSION_1_8
        targetCompatibility = JavaVersion.VERSION_1_8
    }
}

/** Build static lib for aurora **/
interface Injected {
    @get:Inject val fs: FileSystemOperations
    @get:Inject val layout: ProjectLayout
    @get:Inject val objects: ObjectFactory
}

tasks.register("buildAuroraLibs") {
    // Injected
    val injected = project.objects.newInstance<Injected>()
    val lib = libraryName
    // Task depends
    dependsOn("linkReleaseStaticAuroraX64", "linkReleaseStaticAuroraArm64")
    // Copy kmp lib x64
    doLast {
        injected.fs.copy {
            from(injected.layout.buildDirectory.dir("bin/auroraX64/releaseStatic")) {
                include("**/*.h")
            }
            into("${injected.layout.projectDirectory}/../auroraApp/kmp.libs/x64/include")
        }
        injected.fs.copy {
            from(injected.layout.buildDirectory.dir("bin/auroraX64/releaseStatic")) {
                include("**/*.a")
            }
            into("${injected.layout.projectDirectory}/../auroraApp/kmp.libs/x64/lib")
        }
    }
    // Copy kmp lib arm64
    doLast {
        injected.fs.copy {
            from(injected.layout.buildDirectory.dir("bin/auroraArm64/releaseStatic")) {
                include("**/*.h")
            }
            into("${injected.layout.projectDirectory}/../auroraApp/kmp.libs/arm64/include")
        }
        injected.fs.copy {
            from(injected.layout.buildDirectory.dir("bin/auroraArm64/releaseStatic")) {
                include("**/*.a")
            }
            into("${injected.layout.projectDirectory}/../auroraApp/kmp.libs/arm64/lib")
        }
    }
    // Copy kmp bindings
    // The target is not important where we will get the bindings from
    doLast {
        injected.fs.delete {
            delete("${injected.layout.projectDirectory}/../auroraApp/kmp.bindings")
        }
        injected.fs.copy {
            from(injected.layout.buildDirectory.dir(
                "generated/ksp/auroraX64/auroraX64Main/resources"
            ))
            into("${injected.layout.projectDirectory}/../auroraApp/kmp.bindings")
        }
    }
    // Gen pro bindings
    doLast {
        val search = injected.layout.buildDirectory.dir("generated/ksp/auroraX64/auroraX64Main/resources")
        val headers = mutableListOf<String>()
        val sources = mutableListOf<String>()
        val includes = mutableListOf<String>()
        injected.objects.fileTree().from(search).forEach {
            when {
                it.path.endsWith(".h") || it.path.endsWith(".hpp") -> {
                    headers.add(it.path.replace("${search.get().asFile}/", ""))
                }

                it.path.endsWith(".cpp") -> {
                    sources.add(it.path.replace("${search.get().asFile}/", ""))
                }
            }
        }
        headers.forEach {
            includes.add(it.replaceAfterLast("/", ""))
        }
        val file = File(
            "${injected.layout.projectDirectory}/../auroraApp/kmp.bindings/kmp.bindings.pro"
        )
        file.writeText("""
            |TEMPLATE = lib
            |TARGET = kmpbindings
            |CONFIG += staticlib warn_off
            |
            |HEADERS += \
            |${headers.joinToString("\n") { "    $it \\" }}
            |
            |SOURCES += \
            |${sources.joinToString("\n") { "    $it \\" }}
            |
            |contains(QMAKE_HOST.arch, armv7l): {
            |    error("Unsupported architecture armv7l")
            |}
            |contains(QMAKE_HOST.arch, aarch64): {
            |    LIB_KMP=kmp.libs/arm64
            |}
            |contains(QMAKE_HOST.arch, x86_64): {
            |    LIB_KMP=kmp.libs/x64
            |}
            |
            |INCLUDEPATH += ${"$$"}PWD/../${"$$"}{LIB_KMP}/include
            |${includes.distinct()
            .joinToString("\n") { "INCLUDEPATH += ${"$$"}PWD/$it" }}
            |
        """.trimMargin())
        file.createNewFile()
        // Print what needs to be added to the pro file of the application
        println("""
            |Check your application pro file:
            |################################
            |# kmp.targets
            |contains(QMAKE_HOST.arch, armv7l): {
            |    error("Unsupported architecture armv7l")
            |}
            |contains(QMAKE_HOST.arch, aarch64): {
            |    LIB_KMP=kmp.libs/arm64
            |}
            |contains(QMAKE_HOST.arch, x86_64): {
            |    LIB_KMP=kmp.libs/x64
            |}
            |
            |# kmp.bindings
            |${includes.distinct()
            .joinToString("\n") { "INCLUDEPATH += ${"$$"}PWD/../kmp.bindings/$it" }}
            |LIBS += -L${"$$"}OUT_PWD/../kmp.bindings -lkmpbindings
            |
            |# kmp.libs
            |INCLUDEPATH += ${"$$"}PWD/../${"$$"}{LIB_KMP}/include
            |LIBS += -L${"$$"}PWD/../${"$$"}{LIB_KMP}/lib -l${lib}
            |LIBS += -lappdir
            |LIBS += -ldbus-1
            |################################
        """.trimMargin())
    }
}