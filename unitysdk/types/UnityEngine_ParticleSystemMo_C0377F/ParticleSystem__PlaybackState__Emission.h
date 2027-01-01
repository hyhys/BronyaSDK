#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Seed.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__PlaybackState__Emission_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5238u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSpacing = 0x0u;
    static constexpr ::std::size_t kField_m_ToEmitAccumulator = 0x4u;
    static constexpr ::std::size_t kField_m_Random = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__PlaybackState__Emission_TypeDefinitionIndex = 5238u;
#pragma pack(push, 1)
struct ParticleSystem__PlaybackState__Emission {
    ::System::Single m_ParticleSpacing; // 0x0
    ::System::Single m_ToEmitAccumulator; // 0x4
    ::UnityEngine::ParticleSystem__PlaybackState__Seed m_Random; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__PlaybackState__Emission) == 0x18, "ParticleSystem__PlaybackState__Emission size mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Emission, m_ParticleSpacing) == 0x0, "ParticleSystem__PlaybackState__Emission.m_ParticleSpacing offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Emission, m_ToEmitAccumulator) == 0x4, "ParticleSystem__PlaybackState__Emission.m_ToEmitAccumulator offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Emission, m_Random) == 0x8, "ParticleSystem__PlaybackState__Emission.m_Random offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
