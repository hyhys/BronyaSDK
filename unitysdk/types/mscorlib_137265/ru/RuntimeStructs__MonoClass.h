#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono {
namespace offsets {
struct RuntimeStructs__MonoClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeStructs__MonoClass_TypeDefinitionIndex = 14u;
#pragma pack(push, 1)
struct RuntimeStructs__MonoClass {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeStructs__MonoClass) == 0x1, "RuntimeStructs__MonoClass size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
