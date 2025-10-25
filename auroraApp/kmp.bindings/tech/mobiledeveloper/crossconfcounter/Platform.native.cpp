// Generated code, DO NOT EDIT IT MANUALLY!

#include "Platform.native.hpp"

namespace tech {
namespace mobiledeveloper {
namespace crossconfcounter {

AuroraPlatform::AuroraPlatform(const QString &name)
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.AuroraPlatform;
    auto byteArrayName = name.toUtf8();
    auto kotlinName = byteArrayName.data();
    d_ptr = ns.AuroraPlatform(kotlinName);
}

AuroraPlatform::AuroraPlatform(AuroraPlatform &&other)
{
    d_ptr.pinned = other.d_ptr.pinned;
    other.d_ptr.pinned = nullptr;
}

AuroraPlatform::AuroraPlatform(libshared_kref_tech_mobiledeveloper_crossconfcounter_AuroraPlatform ptr)
    : d_ptr(ptr)
{}

AuroraPlatform::~AuroraPlatform()
{
    auto s = libshared_symbols();
    s->DisposeStablePointer(d_ptr.pinned);
}

AuroraPlatform &AuroraPlatform::operator=(AuroraPlatform &&other)
{
    if (this != &other) {
        this->d_ptr = other.d_ptr;
        other.d_ptr.pinned = nullptr;
        return *this;
    }
    return *this;
}

QString AuroraPlatform::getName() const
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.AuroraPlatform;
    auto kotlinResult = ns.get_name(d_ptr);
    auto qtResult = kotlinResult != nullptr ? QString::fromUtf8((char *) kotlinResult) : QString();
    if (kotlinResult != nullptr) {
        s->DisposeString(kotlinResult);
    }
    return qtResult;
}

QString AuroraPlatform::getPlatformName() const
{
    auto s = libshared_symbols();
    auto ns = s->kotlin.root.tech.mobiledeveloper.crossconfcounter.AuroraPlatform;
    auto kotlinResult = ns.getPlatformName(d_ptr);
    auto qtResult = kotlinResult != nullptr ? QString::fromUtf8((char *) kotlinResult) : QString();
    if (kotlinResult != nullptr) {
        s->DisposeString(kotlinResult);
    }
    return qtResult;
}

libshared_kref_tech_mobiledeveloper_crossconfcounter_AuroraPlatform AuroraPlatform::unsafeKotlinPointer() const
{
    return d_ptr;
}

} /* namespace crossconfcounter */
} /* namespace mobiledeveloper */
} /* namespace tech */
