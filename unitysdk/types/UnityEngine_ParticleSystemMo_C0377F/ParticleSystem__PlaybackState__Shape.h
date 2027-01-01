#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__PlaybackState__Seed4.h"

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__PlaybackState__Shape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5240u;
    static constexpr ::std::size_t kSize = 0x5Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Random = 0x0u;
    static constexpr ::std::size_t kField_m_RadiusTimer = 0x40u;
    static constexpr ::std::size_t kField_m_RadiusTimerPrev = 0x44u;
    static constexpr ::std::size_t kField_m_ArcTimer = 0x48u;
    static constexpr ::std::size_t kField_m_ArcTimerPrev = 0x4Cu;
    static constexpr ::std::size_t kField_m_MeshSpawnTimer = 0x50u;
    static constexpr ::std::size_t kField_m_MeshSpawnTimerPrev = 0x54u;
    static constexpr ::std::size_t kField_m_OrderedMeshVertexIndex = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__PlaybackState__Shape_TypeDefinitionIndex = 5240u;
#pragma pack(push, 1)
struct ParticleSystem__PlaybackState__Shape {
    ::UnityEngine::ParticleSystem__PlaybackState__Seed4 m_Random; // 0x0
    ::System::Single m_RadiusTimer; // 0x40
    ::System::Single m_RadiusTimerPrev; // 0x44
    ::System::Single m_ArcTimer; // 0x48
    ::System::Single m_ArcTimerPrev; // 0x4C
    ::System::Single m_MeshSpawnTimer; // 0x50
    ::System::Single m_MeshSpawnTimerPrev; // 0x54
    ::System::Int32 m_OrderedMeshVertexIndex; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__PlaybackState__Shape) == 0x5C, "ParticleSystem__PlaybackState__Shape size mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Shape, m_Random) == 0x0, "ParticleSystem__PlaybackState__Shape.m_Random offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Shape, m_RadiusTimer) == 0x40, "ParticleSystem__PlaybackState__Shape.m_RadiusTimer offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Shape, m_RadiusTimerPrev) == 0x44, "ParticleSystem__PlaybackState__Shape.m_RadiusTimerPrev offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Shape, m_ArcTimer) == 0x48, "ParticleSystem__PlaybackState__Shape.m_ArcTimer offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Shape, m_ArcTimerPrev) == 0x4C, "ParticleSystem__PlaybackState__Shape.m_ArcTimerPrev offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Shape, m_MeshSpawnTimer) == 0x50, "ParticleSystem__PlaybackState__Shape.m_MeshSpawnTimer offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Shape, m_MeshSpawnTimerPrev) == 0x54, "ParticleSystem__PlaybackState__Shape.m_MeshSpawnTimerPrev offset mismatch");
static_assert(offsetof(ParticleSystem__PlaybackState__Shape, m_OrderedMeshVertexIndex) == 0x58, "ParticleSystem__PlaybackState__Shape.m_OrderedMeshVertexIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
