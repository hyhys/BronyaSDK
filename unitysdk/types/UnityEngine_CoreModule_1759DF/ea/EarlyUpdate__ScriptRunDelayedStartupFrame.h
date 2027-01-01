#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct EarlyUpdate__ScriptRunDelayedStartupFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4574u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyUpdate__ScriptRunDelayedStartupFrame_TypeDefinitionIndex = 4574u;
#pragma pack(push, 1)
struct EarlyUpdate__ScriptRunDelayedStartupFrame {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyUpdate__ScriptRunDelayedStartupFrame) == 0x1, "EarlyUpdate__ScriptRunDelayedStartupFrame size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
