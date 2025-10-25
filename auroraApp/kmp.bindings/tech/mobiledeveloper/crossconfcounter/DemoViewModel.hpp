// Generated code, DO NOT EDIT IT MANUALLY!

#ifndef TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMOVIEWMODEL_HPP
#define TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMOVIEWMODEL_HPP

#include "DemoEvent.hpp"
#include "libshared_api.h"

namespace tech {
namespace mobiledeveloper {
namespace crossconfcounter {

class DemoViewModel;

class DemoViewModel
{
public:
    DemoViewModel();
    DemoViewModel(DemoViewModel &&other);
    DemoViewModel(libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoViewModel ptr);
    ~DemoViewModel();

    DemoViewModel &operator=(DemoViewModel &&other);

    void obtainEvent(const DemoEvent &event) const;

    libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoViewModel unsafeKotlinPointer() const;
private:
    libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoViewModel d_ptr;
};

} /* namespace crossconfcounter */
} /* namespace mobiledeveloper */
} /* namespace tech */

#endif /* TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMOVIEWMODEL_HPP */
