TARGET = tech.mobiledeveloper.auroraApp

CONFIG += \
    auroraapp

PKGCONFIG += \

SOURCES += \
    src/demoviewmodelwrapper.cpp \
    src/firstclass.cpp \
    src/main.cpp \

HEADERS += \
    src/demoviewmodelwrapper.h \
    src/firstclass.h

DISTFILES += \
    rpm/tech.mobiledeveloper.auroraApp.spec \

AURORAAPP_ICONS = 86x86 108x108 128x128 172x172

CONFIG += auroraapp_i18n

TRANSLATIONS += \
    translations/tech.mobiledeveloper.auroraApp.ts \
    translations/tech.mobiledeveloper.auroraApp-ru.ts \

################################
# kmp.targets
contains(QMAKE_HOST.arch, armv7l): {
    error("Unsupported architecture armv7l")
}
contains(QMAKE_HOST.arch, aarch64): {
    LIB_KMP=kmp.libs/arm64
}
contains(QMAKE_HOST.arch, x86_64): {
    LIB_KMP=kmp.libs/x64
}

# kmp.bindings
INCLUDEPATH += $$PWD/../kmp.bindings/ru/auroraos/kmp/qtbindings/
INCLUDEPATH += $$PWD/../kmp.bindings/tech/mobiledeveloper/crossconfcounter/
LIBS += -L$$OUT_PWD/../kmp.bindings -lkmpbindings

# kmp.libs
INCLUDEPATH += $$PWD/../$${LIB_KMP}/include
LIBS += -L$$PWD/../$${LIB_KMP}/lib -lshared
LIBS += -lappdir
LIBS += -ldbus-1
################################
