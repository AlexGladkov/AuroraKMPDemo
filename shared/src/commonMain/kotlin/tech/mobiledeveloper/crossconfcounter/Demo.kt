package tech.mobiledeveloper.crossconfcounter

import ru.auroraos.kmp.qtbindings.QtExport

@QtExport
class Demo {
    private var counter = 0

    fun increase() {
        counter++
    }

    fun decrease() {
        counter--
    }

    fun getCounterValue(): Int = counter
}