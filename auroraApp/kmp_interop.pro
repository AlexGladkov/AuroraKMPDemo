TEMPLATE = subdirs

OTHER_FILES += $$files(rpm/*)

SUBDIRS += \
    kmp.bindings \
    tech.mobiledeveloper.auroraApp \

tech.mobiledeveloper.auroraApp.depends = kmp.bindings

CONFIG += ordered
