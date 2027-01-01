#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PreLateUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4613u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreLateUpdate_TypeDefinitionIndex = 4613u;
#pragma pack(push, 1)
struct PreLateUpdate {
    using AIUpdatePostScript = ::UnityEngine::PlayerLoop::PreLateUpdate__AIUpdatePostScript;
    using DirectorUpdateAnimationBegin = ::UnityEngine::PlayerLoop::PreLateUpdate__DirectorUpdateAnimationBegin;
    using LegacyAnimationUpdate = ::UnityEngine::PlayerLoop::PreLateUpdate__LegacyAnimationUpdate;
    using SimpleAnimationUpdate = ::UnityEngine::PlayerLoop::PreLateUpdate__SimpleAnimationUpdate;
    using DirectorUpdateAnimationEnd = ::UnityEngine::PlayerLoop::PreLateUpdate__DirectorUpdateAnimationEnd;
    using DirectorDeferredEvaluate = ::UnityEngine::PlayerLoop::PreLateUpdate__DirectorDeferredEvaluate;
    using UpdateNetworkManager = ::UnityEngine::PlayerLoop::PreLateUpdate__UpdateNetworkManager;
    using UpdateMasterServerInterface = ::UnityEngine::PlayerLoop::PreLateUpdate__UpdateMasterServerInterface;
    using UNetUpdate = ::UnityEngine::PlayerLoop::PreLateUpdate__UNetUpdate;
    using EndGraphicsJobsAfterScriptUpdate = ::UnityEngine::PlayerLoop::PreLateUpdate__EndGraphicsJobsAfterScriptUpdate;
    using ParticleSystemBeginUpdateAll = ::UnityEngine::PlayerLoop::PreLateUpdate__ParticleSystemBeginUpdateAll;
    using MdbClothBeginUpdate = ::UnityEngine::PlayerLoop::PreLateUpdate__MdbClothBeginUpdate;
    using ScriptRunBehaviourLateUpdate = ::UnityEngine::PlayerLoop::PreLateUpdate__ScriptRunBehaviourLateUpdate;
    using ConstraintManagerUpdate = ::UnityEngine::PlayerLoop::PreLateUpdate__ConstraintManagerUpdate;
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreLateUpdate) == 0x1, "PreLateUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
