// Generated code, DO NOT EDIT IT MANUALLY!

#include "DemoViewModel.hpp"

namespace tech {
namespace mobiledeveloper {
namespace crossconfcounter {

DemoViewModel::DemoViewModel()
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.DemoViewModel;
    d_ptr = ns.DemoViewModel();
}

DemoViewModel::DemoViewModel(DemoViewModel &&other)
{
    d_ptr.pinned = other.d_ptr.pinned;
    other.d_ptr.pinned = nullptr;
}

DemoViewModel::DemoViewModel(libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoViewModel ptr)
    : d_ptr(ptr)
{}

DemoViewModel::~DemoViewModel()
{
    auto s = libshared_symbols();
    s->DisposeStablePointer(d_ptr.pinned);
}

DemoViewModel &DemoViewModel::operator=(DemoViewModel &&other)
{
    if (this != &other) {
        this->d_ptr = other.d_ptr;
        other.d_ptr.pinned = nullptr;
        return *this;
    }
    return *this;
}

void DemoViewModel::obtainEvent(const DemoEvent &event) const
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.DemoViewModel;
    auto kotlinEvent = event.unsafeKotlinPointer();
    ns.obtainEvent(d_ptr, kotlinEvent);
}

libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoViewModel DemoViewModel::unsafeKotlinPointer() const
{
    return d_ptr;
}

} /* namespace crossconfcounter */
} /* namespace mobiledeveloper */
} /* namespace tech */
