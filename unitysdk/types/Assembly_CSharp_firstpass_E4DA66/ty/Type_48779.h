#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Type_48779_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48779u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_field_0 = 0x0u;
    static constexpr ::std::size_t kField_field_1 = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48779_TypeDefinitionIndex = 48779u;
#pragma pack(push, 1)
struct Type_48779 {
    ::System::UInt32 field_0; // 0x0
    ::System::Boolean field_1; // 0x4
    ::std::uint8_t _tail_pad_0x5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48779) == 0x8, "Type_48779 size mismatch");
static_assert(offsetof(Type_48779, field_0) == 0x0, "Type_48779.field_0 offset mismatch");
static_assert(offsetof(Type_48779, field_1) == 0x4, "Type_48779.field_1 offset mismatch");
UNITYSDK_DIAG_POP
