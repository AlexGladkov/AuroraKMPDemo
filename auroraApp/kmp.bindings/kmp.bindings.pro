TEMPLATE = lib
TARGET = kmpbindings
CONFIG += staticlib warn_off

HEADERS += \
    ru/auroraos/kmp/qtbindings/CoroutineOperation.hpp \
    ru/auroraos/kmp/qtbindings/CallbackContext.hpp \
    ru/auroraos/kmp/qtbindings/CoroutineException.hpp \
    ru/auroraos/kmp/qtbindings/cruntime.h \
    ru/auroraos/kmp/qtbindings/CoroutineLauncher.hpp \
    tech/mobiledeveloper/crossconfcounter/DemoViewState.hpp \
    tech/mobiledeveloper/crossconfcounter/DemoEvent.hpp \
    tech/mobiledeveloper/crossconfcounter/Demo.hpp \
    tech/mobiledeveloper/crossconfcounter/DemoViewModel.hpp \
    tech/mobiledeveloper/crossconfcounter/Platform.native.hpp \

SOURCES += \
    ru/auroraos/kmp/qtbindings/CoroutineLauncher.cpp \
    ru/auroraos/kmp/qtbindings/CallbackContext.cpp \
    ru/auroraos/kmp/qtbindings/CoroutineException.cpp \
    tech/mobiledeveloper/crossconfcounter/DemoViewModel.cpp \
    tech/mobiledeveloper/crossconfcounter/Platform.native.cpp \
    tech/mobiledeveloper/crossconfcounter/DemoEvent.cpp \
    tech/mobiledeveloper/crossconfcounter/Demo.cpp \
    tech/mobiledeveloper/crossconfcounter/DemoViewState.cpp \

contains(QMAKE_HOST.arch, armv7l): {
    error("Unsupported architecture armv7l")
}
contains(QMAKE_HOST.arch, aarch64): {
    LIB_KMP=kmp.libs/arm64
}
contains(QMAKE_HOST.arch, x86_64): {
    LIB_KMP=kmp.libs/x64
}

INCLUDEPATH += $$PWD/../$${LIB_KMP}/include
INCLUDEPATH += $$PWD/ru/auroraos/kmp/qtbindings/
INCLUDEPATH += $$PWD/tech/mobiledeveloper/crossconfcounter/
