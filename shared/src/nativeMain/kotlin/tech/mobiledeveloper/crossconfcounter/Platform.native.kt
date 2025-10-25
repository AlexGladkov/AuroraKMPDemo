package tech.mobiledeveloper.crossconfcounter

import ru.auroraos.kmp.qtbindings.QtExport

@QtExport
class AuroraPlatform( val name: String) : Platform {
    override fun getPlatformName(): String {
        return "Aurora"
    }
}