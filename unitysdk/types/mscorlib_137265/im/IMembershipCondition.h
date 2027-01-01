#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Policy {
namespace offsets {
struct IMembershipCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 959u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMembershipCondition_TypeDefinitionIndex = 959u;
#pragma pack(push, 1)
class IMembershipCondition : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMembershipCondition) == 0x10, "IMembershipCondition size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Policy
