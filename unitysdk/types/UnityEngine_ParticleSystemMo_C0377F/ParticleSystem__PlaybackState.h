#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Collision.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Emission.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Force.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Initial.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Lights.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Noise.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Shape.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Trail.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__PlaybackState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5235u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AccumulatedDt = 0x0u;
    static constexpr ::std::size_t kField_m_StartDelay = 0x4u;
    static constexpr ::std::size_t kField_m_PlaybackTime = 0x8u;
    static constexpr ::std::size_t kField_m_RingBufferIndex = 0xCu;
    static constexpr ::std::size_t kField_m_Emission = 0x10u;
    static constexpr ::std::size_t kField_m_Initial = 0x28u;
    static constexpr ::std::size_t kField_m_Shape = 0x68u;
    static constexpr ::std::size_t kField_m_Force = 0xC4u;
    static constexpr ::std::size_t kField_m_Collision = 0x104u;
    static constexpr ::std::size_t kField_m_Noise = 0x144u;
    static constexpr ::std::size_t kField_m_Lights = 0x148u;
    static constexpr ::std::size_t kField_m_Trail = 0x15Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__PlaybackState_TypeDefinitionIndex = 5235u;
#pragma pack(push, 1)
struct ParticleSystem__PlaybackState {
    using Seed = ::UnityEngine::ParticleSystem__PlaybackState__Seed;
    using Seed4 = ::UnityEngine::ParticleSystem__PlaybackState__Seed4;
    using Emission = ::UnityEngine::ParticleSystem__PlaybackState__Emission;
    using Initial = ::UnityEngine::ParticleSystem__PlaybackState__Initial;
    using Shape = ::UnityEngine::ParticleSystem__PlaybackState__Shape;
    using Force = ::UnityEngine::ParticleSystem__PlaybackState__Force;
    using Collision = ::UnityEngine::ParticleSystem__PlaybackState__Collision;
    using Noise = ::UnityEngine::ParticleSystem__PlaybackState__Noise;
    using Lights = ::UnityEngine::ParticleSystem__PlaybackState__Lights;
    using Trail = ::UnityEngine::ParticleSystem__PlaybackState__Trail;
    ::System::Single m_AccumulatedDt; // 0x0
    ::System::Single m_StartDelay; // 0x4
    ::System::Single m_PlaybackTime; // 0x8
    ::System::Int32 m_RingBufferIndex; // 0xC
    ::UnityEngine::ParticleSystem__PlaybackState__Emission m_Emission; // 0x10
    ::UnityEngine::ParticleSystem__PlaybackState__Initial m_Initial; // 0x28
    ::UnityEngine::ParticleSystem__PlaybackState__Shape m_Shape; // 0x68
    ::UnityEngine::ParticleSystem__PlaybackState__Force m_Force; // 0xC4
    ::UnityEngine::ParticleSystem__PlaybackState__Collision m_Collision; // 0x104
    ::UnityEngine::ParticleSystem__PlaybackState__Noise m_Noise; // 0x144
    ::UnityEngine::ParticleSystem__PlaybackState__Lights m_Lights; // 0x148
    ::UnityEngine::ParticleSystem__PlaybackState__Trail m_Trail; // 0x15C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__PlaybackState) == 0x160, "ParticleSystem__PlaybackState size mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_AccumulatedDt) == 0x0, "ParticleSystem__PlaybackState.m_AccumulatedDt offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_StartDelay) == 0x4, "ParticleSystem__PlaybackState.m_StartDelay offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_PlaybackTime) == 0x8, "ParticleSystem__PlaybackState.m_PlaybackTime offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_RingBufferIndex) == 0xC, "ParticleSystem__PlaybackState.m_RingBufferIndex offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_Emission) == 0x10, "ParticleSystem__PlaybackState.m_Emission offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_Initial) == 0x28, "ParticleSystem__PlaybackState.m_Initial offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_Shape) == 0x68, "ParticleSystem__PlaybackState.m_Shape offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_Force) == 0xC4, "ParticleSystem__PlaybackState.m_Force offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_Collision) == 0x104, "ParticleSystem__PlaybackState.m_Collision offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_Noise) == 0x144, "ParticleSystem__PlaybackState.m_Noise offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_Lights) == 0x148, "ParticleSystem__PlaybackState.m_Lights offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState, m_Trail) == 0x15C, "ParticleSystem__PlaybackState.m_Trail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
