// Generated code, DO NOT EDIT IT MANUALLY!

#include "Demo.hpp"

namespace tech {
namespace mobiledeveloper {
namespace crossconfcounter {

Demo::Demo()
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.Demo;
    d_ptr = ns.Demo();
}

Demo::Demo(Demo &&other)
{
    d_ptr.pinned = other.d_ptr.pinned;
    other.d_ptr.pinned = nullptr;
}

Demo::Demo(libshared_kref_tech_mobiledeveloper_crossconfcounter_Demo ptr)
    : d_ptr(ptr)
{}

Demo::~Demo()
{
    auto s = libshared_symbols();
    s->DisposeStablePointer(d_ptr.pinned);
}

Demo &Demo::operator=(Demo &&other)
{
    if (this != &other) {
        this->d_ptr = other.d_ptr;
        other.d_ptr.pinned = nullptr;
        return *this;
    }
    return *this;
}

void Demo::increase() const
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.Demo;
    ns.increase(d_ptr);
}

void Demo::decrease() const
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.Demo;
    ns.decrease(d_ptr);
}

int Demo::getCounterValue() const
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.Demo;
    auto kotlinResult = ns.getCounterValue(d_ptr);
    return kotlinResult;
}

libshared_kref_tech_mobiledeveloper_crossconfcounter_Demo Demo::unsafeKotlinPointer() const
{
    return d_ptr;
}

} /* namespace crossconfcounter */
} /* namespace mobiledeveloper */
} /* namespace tech */
