#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ty/TypeConverter.h"

namespace System::Security::Authentication::ExtendedProtection {
namespace offsets {
struct ExtendedProtectionPolicyTypeConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2672u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExtendedProtectionPolicyTypeConverter_TypeDefinitionIndex = 2672u;
#pragma pack(push, 1)
class ExtendedProtectionPolicyTypeConverter : public ::System::ComponentModel::TypeConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExtendedProtectionPolicyTypeConverter) == 0x10, "ExtendedProtectionPolicyTypeConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Authentication::ExtendedProtection
