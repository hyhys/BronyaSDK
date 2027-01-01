#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct SpanHelpers__Reg64_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4998u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpanHelpers__Reg64_TypeDefinitionIndex = 4998u;
#pragma pack(push, 1)
struct SpanHelpers__Reg64 {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpanHelpers__Reg64) == 0x1, "SpanHelpers__Reg64 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
