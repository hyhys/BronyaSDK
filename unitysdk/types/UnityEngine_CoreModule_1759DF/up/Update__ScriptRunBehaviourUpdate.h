#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct Update__ScriptRunBehaviourUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4609u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Update__ScriptRunBehaviourUpdate_TypeDefinitionIndex = 4609u;
#pragma pack(push, 1)
struct Update__ScriptRunBehaviourUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Update__ScriptRunBehaviourUpdate) == 0x1, "Update__ScriptRunBehaviourUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
