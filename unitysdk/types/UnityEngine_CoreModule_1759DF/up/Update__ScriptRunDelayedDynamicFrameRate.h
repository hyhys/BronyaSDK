#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct Update__ScriptRunDelayedDynamicFrameRate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4611u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Update__ScriptRunDelayedDynamicFrameRate_TypeDefinitionIndex = 4611u;
#pragma pack(push, 1)
struct Update__ScriptRunDelayedDynamicFrameRate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Update__ScriptRunDelayedDynamicFrameRate) == 0x1, "Update__ScriptRunDelayedDynamicFrameRate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
