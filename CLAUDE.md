# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Project Overview

CrossConfCounter is a cross-platform counter application built using Kotlin Multiplatform Mobile (KMP) that targets multiple platforms: Android, iOS, and Aurora OS (Russian mobile OS). The project demonstrates KMP integration with platform-specific UI frameworks and native bindings.

## Architecture

### Multi-Platform Structure
- **shared/**: Kotlin Multiplatform module containing business logic
  - Common code in `commonMain/`
  - Platform-specific implementations in `iosMain/`, `nativeMain/`
  - Uses `@QtExport` annotations for Aurora OS integration
- **androidApp/**: Native Android app using Jetpack Compose
- **iosApp/**: Native iOS app with Xcode project
- **auroraApp/**: Aurora OS native app using Qt/C++

### Key Components
- **Demo class**: Main counter logic with increase/decrease/getValue methods
- **Platform interface**: Abstracts platform-specific functionality
- **QtBindings**: Enables Kotlin-to-C++ interop for Aurora OS

## Build System & Commands

### Gradle Commands
```bash
# Build all platforms
./gradlew build

# Build specific Aurora static libraries
./gradlew buildAuroraLibs

# Build Android app
./gradlew :androidApp:assembleDebug

# Run tests
./gradlew test

# Clean build
./gradlew clean
```

### Aurora OS Development
The Aurora OS target requires special handling:
- Compiles Kotlin to native static libraries (x64 and arm64)
- Generates C++ bindings automatically via KSP
- Creates Qt .pro files for integration

### Platform-Specific Commands
- **Android**: Standard Gradle Android commands
- **iOS**: Use Xcode or `xcodebuild` in `iosApp/`
- **Aurora**: Build KMP libs first, then use Qt Creator with generated .pro files

## Development Notes

### Aurora OS Integration
- The `buildAuroraLibs` task handles the complete Aurora build pipeline
- Generates static libraries in `auroraApp/kmp.libs/`
- Creates C++ bindings in `auroraApp/kmp.bindings/`
- Outputs .pro file configuration for the main Aurora app

### Library Configuration
- Library name is configurable via `libraryName` property (currently "shared")
- Qt bindings are generated automatically from `@QtExport` annotations
- Support for both x64 and arm64 Aurora architectures

### Testing
- Tests are located in shared module's `commonTest/`
- Use standard Kotlin test framework