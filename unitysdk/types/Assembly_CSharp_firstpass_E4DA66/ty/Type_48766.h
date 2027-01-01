#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Type_48766_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48766u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_field_0 = 0x0u;
    static constexpr ::std::size_t kField_field_1 = 0x8u;
    static constexpr ::std::size_t kField_field_2 = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48766_TypeDefinitionIndex = 48766u;
#pragma pack(push, 1)
struct Type_48766 {
    ::System::IntPtr field_0; // 0x0
    ::System::UInt32 field_1; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::IntPtr field_2; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48766) == 0x18, "Type_48766 size mismatch");
static_assert(offsetof(Type_48766, field_0) == 0x0, "Type_48766.field_0 offset mismatch");
static_assert(offsetof(Type_48766, field_1) == 0x8, "Type_48766.field_1 offset mismatch");
static_assert(offsetof(Type_48766, field_2) == 0x10, "Type_48766.field_2 offset mismatch");
UNITYSDK_DIAG_POP
