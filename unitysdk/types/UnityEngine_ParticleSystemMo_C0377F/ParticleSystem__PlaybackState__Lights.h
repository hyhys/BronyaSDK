#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Seed.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__PlaybackState__Lights_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5244u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Random = 0x0u;
    static constexpr ::std::size_t kField_m_ParticleEmissionCounter = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__PlaybackState__Lights_TypeDefinitionIndex = 5244u;
#pragma pack(push, 1)
struct ParticleSystem__PlaybackState__Lights {
    ::UnityEngine::ParticleSystem__PlaybackState__Seed m_Random; // 0x0
    ::System::Single m_ParticleEmissionCounter; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__PlaybackState__Lights) == 0x14, "ParticleSystem__PlaybackState__Lights size mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Lights, m_Random) == 0x0, "ParticleSystem__PlaybackState__Lights.m_Random offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Lights, m_ParticleEmissionCounter) == 0x10, "ParticleSystem__PlaybackState__Lights.m_ParticleEmissionCounter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
