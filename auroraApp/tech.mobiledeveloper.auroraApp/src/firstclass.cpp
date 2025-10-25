#include "firstclass.h"

FirstClass::FirstClass(QObject* parent)
    : QObject(parent)
    , m_demo(tech::mobiledeveloper::crossconfcounter::Demo())
{}

int FirstClass::getCounterValue() const {
    return m_demo.getCounterValue();
}

void FirstClass::increase() {
    m_demo.increase();
    emit counterChanged();
}

void FirstClass::decrease() {
    m_demo.decrease();
    emit counterChanged();
}
