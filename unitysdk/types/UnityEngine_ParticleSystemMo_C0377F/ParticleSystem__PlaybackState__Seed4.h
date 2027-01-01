#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Seed.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__PlaybackState__Seed4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5237u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x10u;
    static constexpr ::std::size_t kField_z = 0x20u;
    static constexpr ::std::size_t kField_w = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__PlaybackState__Seed4_TypeDefinitionIndex = 5237u;
#pragma pack(push, 1)
struct ParticleSystem__PlaybackState__Seed4 {
    ::UnityEngine::ParticleSystem__PlaybackState__Seed x; // 0x0
    ::UnityEngine::ParticleSystem__PlaybackState__Seed y; // 0x10
    ::UnityEngine::ParticleSystem__PlaybackState__Seed z; // 0x20
    ::UnityEngine::ParticleSystem__PlaybackState__Seed w; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__PlaybackState__Seed4) == 0x40, "ParticleSystem__PlaybackState__Seed4 size mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Seed4, x) == 0x0, "ParticleSystem__PlaybackState__Seed4.x offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Seed4, y) == 0x10, "ParticleSystem__PlaybackState__Seed4.y offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Seed4, z) == 0x20, "ParticleSystem__PlaybackState__Seed4.z offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Seed4, w) == 0x30, "ParticleSystem__PlaybackState__Seed4.w offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
