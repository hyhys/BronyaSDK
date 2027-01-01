#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Type_48782_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48782u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_field_0 = 0x0u;
    static constexpr ::std::size_t kField_field_1 = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48782_TypeDefinitionIndex = 48782u;
#pragma pack(push, 1)
struct Type_48782 {
    ::System::UInt32 field_0; // 0x0
    ::System::UInt32 field_1; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48782) == 0x8, "Type_48782 size mismatch");
static_assert(offsetof(Type_48782, field_0) == 0x0, "Type_48782.field_0 offset mismatch");
static_assert(offsetof(Type_48782, field_1) == 0x4, "Type_48782.field_1 offset mismatch");
UNITYSDK_DIAG_POP
