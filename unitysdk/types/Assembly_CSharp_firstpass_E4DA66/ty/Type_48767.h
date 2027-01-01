#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Type_48767_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48767u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_field_0 = 0x0u;
    static constexpr ::std::size_t kField_field_1 = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48767_TypeDefinitionIndex = 48767u;
#pragma pack(push, 1)
struct Type_48767 {
    ::System::IntPtr field_0; // 0x0
    ::System::IntPtr field_1; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48767) == 0x10, "Type_48767 size mismatch");
static_assert(offsetof(Type_48767, field_0) == 0x0, "Type_48767.field_0 offset mismatch");
static_assert(offsetof(Type_48767, field_1) == 0x8, "Type_48767.field_1 offset mismatch");
UNITYSDK_DIAG_POP
