#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__PlaybackState__Noise_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5243u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ScrollOffset = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__PlaybackState__Noise_TypeDefinitionIndex = 5243u;
#pragma pack(push, 1)
struct ParticleSystem__PlaybackState__Noise {
    ::System::Single m_ScrollOffset; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__PlaybackState__Noise) == 0x4, "ParticleSystem__PlaybackState__Noise size mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Noise, m_ScrollOffset) == 0x0, "ParticleSystem__PlaybackState__Noise.m_ScrollOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
