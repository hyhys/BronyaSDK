#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct VortexParticlesBehavior__ParticleAttributes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73567u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_age = 0x0u;
    static constexpr ::std::size_t kField_lifeTime = 0x4u;
    static constexpr ::std::size_t kField_position = 0x8u;
    static constexpr ::std::size_t kField_rotation = 0x14u;
    static constexpr ::std::size_t kField_scale = 0x20u;
    static constexpr ::std::size_t kField_velocity = 0x2Cu;
    static constexpr ::std::size_t kField_orbitSpeed = 0x38u;
    static constexpr ::std::size_t kField_selfRotSpeed = 0x3Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VortexParticlesBehavior__ParticleAttributes_TypeDefinitionIndex = 73567u;
#pragma pack(push, 1)
struct VortexParticlesBehavior__ParticleAttributes {
    ::System::Single age; // 0x0
    ::System::Single lifeTime; // 0x4
    ::UnityEngine::Vector3 position; // 0x8
    ::UnityEngine::Vector3 rotation; // 0x14
    ::UnityEngine::Vector3 scale; // 0x20
    ::UnityEngine::Vector3 velocity; // 0x2C
    ::System::Single orbitSpeed; // 0x38
    ::System::Single selfRotSpeed; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VortexParticlesBehavior__ParticleAttributes) == 0x40, "VortexParticlesBehavior__ParticleAttributes size mismatch");
static_assert(offsetof(VortexParticlesBehavior__ParticleAttributes, age) == 0x0, "VortexParticlesBehavior__ParticleAttributes.age offset mismatch");
static_assert(offsetof(VortexParticlesBehavior__ParticleAttributes, lifeTime) == 0x4, "VortexParticlesBehavior__ParticleAttributes.lifeTime offset mismatch");
static_assert(offsetof(VortexParticlesBehavior__ParticleAttributes, position) == 0x8, "VortexParticlesBehavior__ParticleAttributes.position offset mismatch");
static_assert(offsetof(VortexParticlesBehavior__ParticleAttributes, rotation) == 0x14, "VortexParticlesBehavior__ParticleAttributes.rotation offset mismatch");
static_assert(offsetof(VortexParticlesBehavior__ParticleAttributes, scale) == 0x20, "VortexParticlesBehavior__ParticleAttributes.scale offset mismatch");
static_assert(offsetof(VortexParticlesBehavior__ParticleAttributes, velocity) == 0x2C, "VortexParticlesBehavior__ParticleAttributes.velocity offset mismatch");
static_assert(offsetof(VortexParticlesBehavior__ParticleAttributes, orbitSpeed) == 0x38, "VortexParticlesBehavior__ParticleAttributes.orbitSpeed offset mismatch");
static_assert(offsetof(VortexParticlesBehavior__ParticleAttributes, selfRotSpeed) == 0x3C, "VortexParticlesBehavior__ParticleAttributes.selfRotSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
