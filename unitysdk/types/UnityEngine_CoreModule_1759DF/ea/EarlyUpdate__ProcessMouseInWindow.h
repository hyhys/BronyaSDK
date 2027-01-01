#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct EarlyUpdate__ProcessMouseInWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4559u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyUpdate__ProcessMouseInWindow_TypeDefinitionIndex = 4559u;
#pragma pack(push, 1)
struct EarlyUpdate__ProcessMouseInWindow {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyUpdate__ProcessMouseInWindow) == 0x1, "EarlyUpdate__ProcessMouseInWindow size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
