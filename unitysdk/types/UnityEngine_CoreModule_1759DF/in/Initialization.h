#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct Initialization_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4543u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Initialization_TypeDefinitionIndex = 4543u;
#pragma pack(push, 1)
struct Initialization {
    using PlayerUpdateTime = ::UnityEngine::PlayerLoop::Initialization__PlayerUpdateTime;
    using DirectorSampleTime = ::UnityEngine::PlayerLoop::Initialization__DirectorSampleTime;
    using AsyncUploadTimeSlicedUpdate = ::UnityEngine::PlayerLoop::Initialization__AsyncUploadTimeSlicedUpdate;
    using SynchronizeState = ::UnityEngine::PlayerLoop::Initialization__SynchronizeState;
    using SynchronizeInputs = ::UnityEngine::PlayerLoop::Initialization__SynchronizeInputs;
    using XREarlyUpdate = ::UnityEngine::PlayerLoop::Initialization__XREarlyUpdate;
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Initialization) == 0x1, "Initialization size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
