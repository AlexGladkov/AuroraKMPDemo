// Generated code, DO NOT EDIT IT MANUALLY!

#ifndef TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_PLATFORM_NATIVE_HPP
#define TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_PLATFORM_NATIVE_HPP

#include <QString>

#include "libshared_api.h"

namespace tech {
namespace mobiledeveloper {
namespace crossconfcounter {

class AuroraPlatform;

class AuroraPlatform
{
public:
    AuroraPlatform(const QString &name);
    AuroraPlatform(AuroraPlatform &&other);
    AuroraPlatform(libshared_kref_tech_mobiledeveloper_crossconfcounter_AuroraPlatform ptr);
    ~AuroraPlatform();

    AuroraPlatform &operator=(AuroraPlatform &&other);

    QString getName() const;
    QString getPlatformName() const;

    libshared_kref_tech_mobiledeveloper_crossconfcounter_AuroraPlatform unsafeKotlinPointer() const;
private:
    libshared_kref_tech_mobiledeveloper_crossconfcounter_AuroraPlatform d_ptr;
};

} /* namespace crossconfcounter */
} /* namespace mobiledeveloper */
} /* namespace tech */

#endif /* TECH_MOBILEDEVELOPER_CROSSCONFCOUNTER_PLATFORM_NATIVE_HPP */
