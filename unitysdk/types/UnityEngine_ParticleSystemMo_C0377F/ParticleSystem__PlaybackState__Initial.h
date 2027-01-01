#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Seed4.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__PlaybackState__Initial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5239u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Random = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__PlaybackState__Initial_TypeDefinitionIndex = 5239u;
#pragma pack(push, 1)
struct ParticleSystem__PlaybackState__Initial {
    ::UnityEngine::ParticleSystem__PlaybackState__Seed4 m_Random; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__PlaybackState__Initial) == 0x40, "ParticleSystem__PlaybackState__Initial size mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Initial, m_Random) == 0x0, "ParticleSystem__PlaybackState__Initial.m_Random offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
