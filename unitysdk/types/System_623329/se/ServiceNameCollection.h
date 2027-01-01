#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/re/ReadOnlyCollectionBase.h"

namespace System::Security::Authentication::ExtendedProtection {
namespace offsets {
struct ServiceNameCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2670u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServiceNameCollection_TypeDefinitionIndex = 2670u;
#pragma pack(push, 1)
class ServiceNameCollection : public ::System::Collections::ReadOnlyCollectionBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServiceNameCollection) == 0x18, "ServiceNameCollection size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Authentication::ExtendedProtection
