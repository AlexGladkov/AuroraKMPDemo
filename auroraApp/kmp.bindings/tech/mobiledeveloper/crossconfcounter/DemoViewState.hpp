// Generated code, DO NOT EDIT IT MANUALLY!

#ifndef TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMOVIEWSTATE_HPP
#define TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMOVIEWSTATE_HPP

#include "libshared_api.h"

namespace tech {
namespace mobiledeveloper {
namespace crossconfcounter {

class DemoViewState;

class DemoViewState
{
public:
    DemoViewState(int counter);
    DemoViewState(const DemoViewState &other);
    DemoViewState(DemoViewState &&other);
    DemoViewState(libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoViewState ptr);
    ~DemoViewState();

    DemoViewState &operator=(const DemoViewState &other);
    DemoViewState &operator=(DemoViewState &&other);

    int getCounter() const;

    libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoViewState unsafeKotlinPointer() const;
private:
    libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoViewState d_ptr;
};

} /* namespace crossconfcounter */
} /* namespace mobiledeveloper */
} /* namespace tech */

#endif /* TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMOVIEWSTATE_HPP */
