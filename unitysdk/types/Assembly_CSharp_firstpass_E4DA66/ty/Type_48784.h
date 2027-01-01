#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ty/Type_48783.h"

namespace offsets {
struct Type_48784_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48784u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_field_0 = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48784_TypeDefinitionIndex = 48784u;
#pragma pack(push, 1)
struct Type_48784 {
    ::Type_48783 field_0; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48784) == 0x4, "Type_48784 size mismatch");
static_assert(offsetof(Type_48784, field_0) == 0x0, "Type_48784.field_0 offset mismatch");
UNITYSDK_DIAG_POP
