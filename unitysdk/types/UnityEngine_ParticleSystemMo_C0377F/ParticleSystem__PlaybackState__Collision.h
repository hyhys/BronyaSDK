#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Seed4.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__PlaybackState__Collision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5242u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Random = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__PlaybackState__Collision_TypeDefinitionIndex = 5242u;
#pragma pack(push, 1)
struct ParticleSystem__PlaybackState__Collision {
    ::UnityEngine::ParticleSystem__PlaybackState__Seed4 m_Random; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__PlaybackState__Collision) == 0x40, "ParticleSystem__PlaybackState__Collision size mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Collision, m_Random) == 0x0, "ParticleSystem__PlaybackState__Collision.m_Random offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
