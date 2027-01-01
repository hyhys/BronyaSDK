#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct Effect_PSEmitControllerBehavior__ParticleEmitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73707u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x0u;
    static constexpr ::std::size_t kField_Scale = 0xCu;
    static constexpr ::std::size_t kField_Rotation = 0x18u;
    static constexpr ::std::size_t kField_AnimDelay = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_PSEmitControllerBehavior__ParticleEmitData_TypeDefinitionIndex = 73707u;
#pragma pack(push, 1)
struct Effect_PSEmitControllerBehavior__ParticleEmitData {
    ::UnityEngine::Vector3 Position; // 0x0
    ::UnityEngine::Vector3 Scale; // 0xC
    ::UnityEngine::Vector3 Rotation; // 0x18
    ::System::Single AnimDelay; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_PSEmitControllerBehavior__ParticleEmitData) == 0x28, "Effect_PSEmitControllerBehavior__ParticleEmitData size mismatch");
static_assert(offsetof(Effect_PSEmitControllerBehavior__ParticleEmitData, Position) == 0x0, "Effect_PSEmitControllerBehavior__ParticleEmitData.Position offset mismatch");
static_assert(offsetof(Effect_PSEmitControllerBehavior__ParticleEmitData, Scale) == 0xC, "Effect_PSEmitControllerBehavior__ParticleEmitData.Scale offset mismatch");
static_assert(offsetof(Effect_PSEmitControllerBehavior__ParticleEmitData, Rotation) == 0x18, "Effect_PSEmitControllerBehavior__ParticleEmitData.Rotation offset mismatch");
static_assert(offsetof(Effect_PSEmitControllerBehavior__ParticleEmitData, AnimDelay) == 0x24, "Effect_PSEmitControllerBehavior__ParticleEmitData.AnimDelay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
