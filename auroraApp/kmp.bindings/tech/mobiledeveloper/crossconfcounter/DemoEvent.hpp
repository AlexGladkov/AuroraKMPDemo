// Generated code, DO NOT EDIT IT MANUALLY!

#ifndef TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMOEVENT_HPP
#define TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMOEVENT_HPP

#include "libshared_api.h"

namespace tech {
namespace mobiledeveloper {
namespace crossconfcounter {

class DemoEvent;

class DemoEvent
{
public:
    DemoEvent();
    DemoEvent(DemoEvent &&other);
    DemoEvent(libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoEvent ptr);
    ~DemoEvent();

    DemoEvent &operator=(DemoEvent &&other);

    libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoEvent unsafeKotlinPointer() const;
private:
    libshared_kref_tech_mobiledeveloper_crossconfcounter_DemoEvent d_ptr;
};

} /* namespace crossconfcounter */
} /* namespace mobiledeveloper */
} /* namespace tech */

#endif /* TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMOEVENT_HPP */
