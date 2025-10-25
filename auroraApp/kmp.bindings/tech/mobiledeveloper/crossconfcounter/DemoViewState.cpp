// Generated code, DO NOT EDIT IT MANUALLY!

#include "DemoViewState.hpp"

namespace tech {
namespace mobiledeveloper {
namespace crossconfcounter {

DemoViewState::DemoViewState(int counter)
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.DemoViewState;
    d_ptr = ns.DemoViewState(counter);
}

DemoViewState::DemoViewState(const DemoViewState &other)
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter;
    d_ptr = ns.DemoViewStateCopyNoArgs(other.d_ptr);
}

DemoViewState::DemoViewState(DemoViewState &&other)
{
    d_ptr.pinned = other.d_ptr.pinned;
    other.d_ptr.pinned = nullptr;
}

DemoViewState::DemoViewState(libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoViewState ptr)
    : d_ptr(ptr)
{}

DemoViewState::~DemoViewState()
{
    auto s = libshared_symbols();
    s->DisposeStablePointer(d_ptr.pinned);
}

DemoViewState &DemoViewState::operator=(const DemoViewState &other)
{
    if (this != &other) {
        auto s = libshared_symbols();
        auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter;
        this->d_ptr = ns.DemoViewStateCopyNoArgs(other.d_ptr);
        return *this;
    }
    return *this;
}

DemoViewState &DemoViewState::operator=(DemoViewState &&other)
{
    if (this != &other) {
        this->d_ptr = other.d_ptr;
        other.d_ptr.pinned = nullptr;
        return *this;
    }
    return *this;
}

int DemoViewState::getCounter() const
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.DemoViewState;
    auto kotlinResult = ns.get_counter(d_ptr);
    return kotlinResult;
}

libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoViewState DemoViewState::unsafeKotlinPointer() const
{
    return d_ptr;
}

} /* namespace crossconfcounter */
} /* namespace mobiledeveloper */
} /* namespace tech */
