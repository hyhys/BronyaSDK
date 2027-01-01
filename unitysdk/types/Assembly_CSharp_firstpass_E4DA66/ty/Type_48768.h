#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Type_48768_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48768u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_field_0 = 0x0u;
    static constexpr ::std::size_t kField_field_1 = 0x8u;
    static constexpr ::std::size_t kField_field_2 = 0x10u;
    static constexpr ::std::size_t kField_field_3 = 0x18u;
    static constexpr ::std::size_t kField_field_4 = 0x20u;
    static constexpr ::std::size_t kField_field_5 = 0x28u;
    static constexpr ::std::size_t kField_field_6 = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48768_TypeDefinitionIndex = 48768u;
#pragma pack(push, 1)
struct Type_48768 {
    ::System::IntPtr field_0; // 0x0
    ::System::IntPtr field_1; // 0x8
    ::System::IntPtr field_2; // 0x10
    ::System::IntPtr field_3; // 0x18
    ::System::IntPtr field_4; // 0x20
    ::System::UInt32 field_5; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::IntPtr field_6; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48768) == 0x38, "Type_48768 size mismatch");
static_assert(offsetof(Type_48768, field_0) == 0x0, "Type_48768.field_0 offset mismatch");
static_assert(offsetof(Type_48768, field_1) == 0x8, "Type_48768.field_1 offset mismatch");
static_assert(offsetof(Type_48768, field_2) == 0x10, "Type_48768.field_2 offset mismatch");
static_assert(offsetof(Type_48768, field_3) == 0x18, "Type_48768.field_3 offset mismatch");
static_assert(offsetof(Type_48768, field_4) == 0x20, "Type_48768.field_4 offset mismatch");
static_assert(offsetof(Type_48768, field_5) == 0x28, "Type_48768.field_5 offset mismatch");
static_assert(offsetof(Type_48768, field_6) == 0x30, "Type_48768.field_6 offset mismatch");
UNITYSDK_DIAG_POP
