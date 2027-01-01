#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__Trails_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5246u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_positions = 0x0u;
    static constexpr ::std::size_t kField_frontPositions = 0x8u;
    static constexpr ::std::size_t kField_backPositions = 0x10u;
    static constexpr ::std::size_t kField_positionCounts = 0x18u;
    static constexpr ::std::size_t kField_maxTrailCount = 0x20u;
    static constexpr ::std::size_t kField_maxPositionsPerTrailCount = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__Trails_TypeDefinitionIndex = 5246u;
#pragma pack(push, 1)
struct ParticleSystem__Trails {
    ::Il2CppList<::UnityEngine::Vector4>* positions; // 0x0
    ::Il2CppList<::System::Int32>* frontPositions; // 0x8
    ::Il2CppList<::System::Int32>* backPositions; // 0x10
    ::Il2CppList<::System::Int32>* positionCounts; // 0x18
    ::System::Int32 maxTrailCount; // 0x20
    ::System::Int32 maxPositionsPerTrailCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__Trails) == 0x28, "ParticleSystem__Trails size mismatch");
static_assert(offsetof(ParticleSystem__Trails, positions) == 0x0, "ParticleSystem__Trails.positions offset mismatch");
static_assert(offsetof(ParticleSystem__Trails, frontPositions) == 0x8, "ParticleSystem__Trails.frontPositions offset mismatch");
static_assert(offsetof(ParticleSystem__Trails, backPositions) == 0x10, "ParticleSystem__Trails.backPositions offset mismatch");
static_assert(offsetof(ParticleSystem__Trails, positionCounts) == 0x18, "ParticleSystem__Trails.positionCounts offset mismatch");
static_assert(offsetof(ParticleSystem__Trails, maxTrailCount) == 0x20, "ParticleSystem__Trails.maxTrailCount offset mismatch");
static_assert(offsetof(ParticleSystem__Trails, maxPositionsPerTrailCount) == 0x24, "ParticleSystem__Trails.maxPositionsPerTrailCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
