#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::SkinnedGPUParticles {
namespace offsets {
struct SkinnedGPUParticlesBehavior__ParticleAttributes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77056u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x0u;
    static constexpr ::std::size_t kField_age = 0x4u;
    static constexpr ::std::size_t kField_lifeTime = 0x8u;
    static constexpr ::std::size_t kField_position = 0xCu;
    static constexpr ::std::size_t kField_scale = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkinnedGPUParticlesBehavior__ParticleAttributes_TypeDefinitionIndex = 77056u;
#pragma pack(push, 1)
struct SkinnedGPUParticlesBehavior__ParticleAttributes {
    ::System::UInt32 id; // 0x0
    ::System::Single age; // 0x4
    ::System::Single lifeTime; // 0x8
    ::UnityEngine::Vector3 position; // 0xC
    ::UnityEngine::Vector3 scale; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkinnedGPUParticlesBehavior__ParticleAttributes) == 0x24, "SkinnedGPUParticlesBehavior__ParticleAttributes size mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior__ParticleAttributes, id) == 0x0, "SkinnedGPUParticlesBehavior__ParticleAttributes.id offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior__ParticleAttributes, age) == 0x4, "SkinnedGPUParticlesBehavior__ParticleAttributes.age offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior__ParticleAttributes, lifeTime) == 0x8, "SkinnedGPUParticlesBehavior__ParticleAttributes.lifeTime offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior__ParticleAttributes, position) == 0xC, "SkinnedGPUParticlesBehavior__ParticleAttributes.position offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior__ParticleAttributes, scale) == 0x18, "SkinnedGPUParticlesBehavior__ParticleAttributes.scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SkinnedGPUParticles
