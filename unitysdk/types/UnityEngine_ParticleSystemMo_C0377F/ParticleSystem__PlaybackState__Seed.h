#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__PlaybackState__Seed_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x = 0x0u;
    static constexpr ::std::size_t kField_y = 0x4u;
    static constexpr ::std::size_t kField_z = 0x8u;
    static constexpr ::std::size_t kField_w = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__PlaybackState__Seed_TypeDefinitionIndex = 5236u;
#pragma pack(push, 1)
struct ParticleSystem__PlaybackState__Seed {
    ::System::UInt32 x; // 0x0
    ::System::UInt32 y; // 0x4
    ::System::UInt32 z; // 0x8
    ::System::UInt32 w; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__PlaybackState__Seed) == 0x10, "ParticleSystem__PlaybackState__Seed size mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Seed, x) == 0x0, "ParticleSystem__PlaybackState__Seed.x offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Seed, y) == 0x4, "ParticleSystem__PlaybackState__Seed.y offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Seed, z) == 0x8, "ParticleSystem__PlaybackState__Seed.z offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Seed, w) == 0xC, "ParticleSystem__PlaybackState__Seed.w offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
