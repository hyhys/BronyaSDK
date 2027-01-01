#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Type_48776_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48776u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_field_0 = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48776_TypeDefinitionIndex = 48776u;
#pragma pack(push, 1)
struct Type_48776 {
    ::System::UInt32 field_0; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48776) == 0x4, "Type_48776 size mismatch");
static_assert(offsetof(Type_48776, field_0) == 0x0, "Type_48776.field_0 offset mismatch");
UNITYSDK_DIAG_POP
