#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

namespace Unity::Collections::LowLevel::Unsafe {
namespace offsets {
struct NativeDisableContainerSafetyRestrictionAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4002u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeDisableContainerSafetyRestrictionAttribute_TypeDefinitionIndex = 4002u;
#pragma pack(push, 1)
class NativeDisableContainerSafetyRestrictionAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeDisableContainerSafetyRestrictionAttribute) == 0x10, "NativeDisableContainerSafetyRestrictionAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::Collections::LowLevel::Unsafe
