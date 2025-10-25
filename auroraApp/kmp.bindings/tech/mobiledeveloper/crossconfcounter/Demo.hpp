// Generated code, DO NOT EDIT IT MANUALLY!

#ifndef TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMO_HPP
#define TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMO_HPP

#include "libshared_api.h"

namespace tech {
namespace mobiledeveloper {
namespace crossconfcounter {

class Demo;

class Demo
{
public:
    Demo();
    Demo(Demo &&other);
    Demo(libshared_kref_tech_mobiledeveloper_crossconfcounter_Demo ptr);
    ~Demo();

    Demo &operator=(Demo &&other);

    void increase() const;
    void decrease() const;
    int getCounterValue() const;

    libshared_kref_tech_mobiledeveloper_crossconfcounter_Demo unsafeKotlinPointer() const;
private:
    libshared_kref_tech_mobiledeveloper_crossconfcounter_Demo d_ptr;
};

} /* namespace crossconfcounter */
} /* namespace mobiledeveloper */
} /* namespace tech */

#endif /* TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_DEMO_HPP */
