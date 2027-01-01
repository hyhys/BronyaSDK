#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Type_48777_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48777u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_field_0 = 0x0u;
    static constexpr ::std::size_t kField_field_1 = 0x8u;
    static constexpr ::std::size_t kField_field_2 = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48777_TypeDefinitionIndex = 48777u;
#pragma pack(push, 1)
struct Type_48777 {
    ::System::UInt16 field_0; // 0x0
    ::std::uint8_t _pad_0x2[0x6];
    ::System::IntPtr field_1; // 0x8
    ::System::UInt32 field_2; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48777) == 0x18, "Type_48777 size mismatch");
static_assert(offsetof(Type_48777, field_0) == 0x0, "Type_48777.field_0 offset mismatch");
static_assert(offsetof(Type_48777, field_1) == 0x8, "Type_48777.field_1 offset mismatch");
static_assert(offsetof(Type_48777, field_2) == 0x10, "Type_48777.field_2 offset mismatch");
UNITYSDK_DIAG_POP
