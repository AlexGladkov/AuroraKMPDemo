// Generated code, DO NOT EDIT IT MANUALLY!

#include "DemoEvent.hpp"

namespace tech {
namespace mobiledeveloper {
namespace crossconfcounter {

DemoEvent::DemoEvent()
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.DemoEvent;
    d_ptr = ns.DemoEvent();
}

DemoEvent::DemoEvent(DemoEvent &&other)
{
    d_ptr.pinned = other.d_ptr.pinned;
    other.d_ptr.pinned = nullptr;
}

DemoEvent::DemoEvent(libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoEvent ptr)
    : d_ptr(ptr)
{}

DemoEvent::~DemoEvent()
{
    auto s = libshared_symbols();
    s->DisposeStablePointer(d_ptr.pinned);
}

DemoEvent &DemoEvent::operator=(DemoEvent &&other)
{
    if (this != &other) {
        this->d_ptr = other.d_ptr;
        other.d_ptr.pinned = nullptr;
        return *this;
    }
    return *this;
}

libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoEvent DemoEvent::unsafeKotlinPointer() const
{
    return d_ptr;
}

} /* namespace crossconfcounter */
} /* namespace mobiledeveloper */
} /* namespace tech */
