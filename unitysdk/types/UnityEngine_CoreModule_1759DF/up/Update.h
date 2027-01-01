#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct Update_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4608u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Update_TypeDefinitionIndex = 4608u;
#pragma pack(push, 1)
struct Update {
    using ScriptRunBehaviourUpdate = ::UnityEngine::PlayerLoop::Update__ScriptRunBehaviourUpdate;
    using DirectorUpdate = ::UnityEngine::PlayerLoop::Update__DirectorUpdate;
    using ScriptRunDelayedDynamicFrameRate = ::UnityEngine::PlayerLoop::Update__ScriptRunDelayedDynamicFrameRate;
    using ScriptRunDelayedTasks = ::UnityEngine::PlayerLoop::Update__ScriptRunDelayedTasks;
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Update) == 0x1, "Update size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
