#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct ProjectileHitEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44574u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x0u;
    static constexpr ::std::size_t kField_LocalPositionOffset = 0x8u;
    static constexpr ::std::size_t kField_LocalRotationOffset = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProjectileHitEffectConfig_TypeDefinitionIndex = 44574u;
#pragma pack(push, 1)
struct ProjectileHitEffectConfig {
    ::System::String* PrefabPath; // 0x0
    ::UnityEngine::Vector3 LocalPositionOffset; // 0x8
    ::UnityEngine::Vector3 LocalRotationOffset; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProjectileHitEffectConfig) == 0x20, "ProjectileHitEffectConfig size mismatch");
static_assert(offsetof(ProjectileHitEffectConfig, PrefabPath) == 0x0, "ProjectileHitEffectConfig.PrefabPath offset mismatch");
static_assert(offsetof(ProjectileHitEffectConfig, LocalPositionOffset) == 0x8, "ProjectileHitEffectConfig.LocalPositionOffset offset mismatch");
static_assert(offsetof(ProjectileHitEffectConfig, LocalRotationOffset) == 0x14, "ProjectileHitEffectConfig.LocalRotationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::RoadRash
