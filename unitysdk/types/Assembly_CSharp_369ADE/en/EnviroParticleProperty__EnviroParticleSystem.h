#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/en/EnviroParticleProperty__ParticleType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

namespace EnviromentSystem {
namespace offsets {
struct EnviroParticleProperty__EnviroParticleSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51542u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleType = 0x0u;
    static constexpr ::std::size_t kField_m_Name = 0x8u;
    static constexpr ::std::size_t kField_m_MaxParticle = 0x10u;
    static constexpr ::std::size_t kField_m_ParticleLifeTimeRange = 0x14u;
    static constexpr ::std::size_t kField_m_ParticleSizeRange = 0x1Cu;
    static constexpr ::std::size_t kField_m_ParticlePositionRange = 0x24u;
    static constexpr ::std::size_t kField_m_ParticleSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_m_MaterialSpriteTile = 0x30u;
    static constexpr ::std::size_t kField_m_MaterialSpriteTileRange = 0x38u;
    static constexpr ::std::size_t kField_m_SpriteAspectRatio = 0x40u;
    static constexpr ::std::size_t kField_m_RandomSeed = 0x44u;
    static constexpr ::std::size_t kField_m_MaterialPath = 0x48u;
    static constexpr ::std::size_t kField_m_Material = 0x50u;
    static constexpr ::std::size_t kField_m_RenderMaterial = 0x58u;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x60u;
    static constexpr ::std::size_t kField_m_ParticleSystemRenderer = 0x68u;
    static constexpr ::std::size_t kField_m_MatPropBlock = 0x70u;
    static constexpr ::std::size_t kField_m_MaterialSpriteTilesCount = 0x78u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnviroParticleProperty__EnviroParticleSystem_TypeDefinitionIndex = 51542u;
#pragma pack(push, 1)
struct EnviroParticleProperty__EnviroParticleSystem {
    ::EnviromentSystem::EnviroParticleProperty__ParticleType m_ParticleType; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* m_Name; // 0x8
    ::System::Int32 m_MaxParticle; // 0x10
    ::UnityEngine::Vector2 m_ParticleLifeTimeRange; // 0x14
    ::UnityEngine::Vector2 m_ParticleSizeRange; // 0x1C
    ::UnityEngine::Vector2 m_ParticlePositionRange; // 0x24
    ::System::Single m_ParticleSpeed; // 0x2C
    ::UnityEngine::Vector2Int m_MaterialSpriteTile; // 0x30
    ::UnityEngine::Vector2Int m_MaterialSpriteTileRange; // 0x38
    ::System::Single m_SpriteAspectRatio; // 0x40
    ::System::Int32 m_RandomSeed; // 0x44
    ::System::String* m_MaterialPath; // 0x48
    ::UnityEngine::Material* m_Material; // 0x50
    ::UnityEngine::Material* m_RenderMaterial; // 0x58
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x60
    ::UnityEngine::ParticleSystemRenderer* m_ParticleSystemRenderer; // 0x68
    ::UnityEngine::MaterialPropertyBlock* m_MatPropBlock; // 0x70
    ::System::Int32 m_MaterialSpriteTilesCount; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnviroParticleProperty__EnviroParticleSystem) == 0x80, "EnviroParticleProperty__EnviroParticleSystem size mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_ParticleType) == 0x0, "EnviroParticleProperty__EnviroParticleSystem.m_ParticleType offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_Name) == 0x8, "EnviroParticleProperty__EnviroParticleSystem.m_Name offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_MaxParticle) == 0x10, "EnviroParticleProperty__EnviroParticleSystem.m_MaxParticle offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_ParticleLifeTimeRange) == 0x14, "EnviroParticleProperty__EnviroParticleSystem.m_ParticleLifeTimeRange offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_ParticleSizeRange) == 0x1C, "EnviroParticleProperty__EnviroParticleSystem.m_ParticleSizeRange offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_ParticlePositionRange) == 0x24, "EnviroParticleProperty__EnviroParticleSystem.m_ParticlePositionRange offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_ParticleSpeed) == 0x2C, "EnviroParticleProperty__EnviroParticleSystem.m_ParticleSpeed offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_MaterialSpriteTile) == 0x30, "EnviroParticleProperty__EnviroParticleSystem.m_MaterialSpriteTile offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_MaterialSpriteTileRange) == 0x38, "EnviroParticleProperty__EnviroParticleSystem.m_MaterialSpriteTileRange offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_SpriteAspectRatio) == 0x40, "EnviroParticleProperty__EnviroParticleSystem.m_SpriteAspectRatio offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_RandomSeed) == 0x44, "EnviroParticleProperty__EnviroParticleSystem.m_RandomSeed offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_MaterialPath) == 0x48, "EnviroParticleProperty__EnviroParticleSystem.m_MaterialPath offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_Material) == 0x50, "EnviroParticleProperty__EnviroParticleSystem.m_Material offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_RenderMaterial) == 0x58, "EnviroParticleProperty__EnviroParticleSystem.m_RenderMaterial offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_ParticleSystem) == 0x60, "EnviroParticleProperty__EnviroParticleSystem.m_ParticleSystem offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_ParticleSystemRenderer) == 0x68, "EnviroParticleProperty__EnviroParticleSystem.m_ParticleSystemRenderer offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_MatPropBlock) == 0x70, "EnviroParticleProperty__EnviroParticleSystem.m_MatPropBlock offset mismatch");
static_assert(offsetof(EnviroParticleProperty__EnviroParticleSystem, m_MaterialSpriteTilesCount) == 0x78, "EnviroParticleProperty__EnviroParticleSystem.m_MaterialSpriteTilesCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystem
