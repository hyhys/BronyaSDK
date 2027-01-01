#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PreUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4597u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreUpdate_TypeDefinitionIndex = 4597u;
#pragma pack(push, 1)
struct PreUpdate {
    using PhysicsUpdate = ::UnityEngine::PlayerLoop::PreUpdate__PhysicsUpdate;
    using Physics2DUpdate = ::UnityEngine::PlayerLoop::PreUpdate__Physics2DUpdate;
    using CheckTexFieldInput = ::UnityEngine::PlayerLoop::PreUpdate__CheckTexFieldInput;
    using IMGUISendQueuedEvents = ::UnityEngine::PlayerLoop::PreUpdate__IMGUISendQueuedEvents;
    using SendMouseEvents = ::UnityEngine::PlayerLoop::PreUpdate__SendMouseEvents;
    using AIUpdate = ::UnityEngine::PlayerLoop::PreUpdate__AIUpdate;
    using WindUpdate = ::UnityEngine::PlayerLoop::PreUpdate__WindUpdate;
    using UpdateVideo = ::UnityEngine::PlayerLoop::PreUpdate__UpdateVideo;
    using NewInputUpdate = ::UnityEngine::PlayerLoop::PreUpdate__NewInputUpdate;
    using DirectorPreUpdate = ::UnityEngine::PlayerLoop::PreUpdate__DirectorPreUpdate;
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreUpdate) == 0x1, "PreUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
