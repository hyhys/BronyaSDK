#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct ProjectileAutoEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79432u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x0u;
    static constexpr ::std::size_t kField_AttachPointTransform = 0x8u;
    static constexpr ::std::size_t kField_LocalScale = 0x10u;
    static constexpr ::std::size_t kField_LocalPositionOffset = 0x1Cu;
    static constexpr ::std::size_t kField_LocalRotationOffset = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProjectileAutoEffectConfig_TypeDefinitionIndex = 79432u;
#pragma pack(push, 1)
struct ProjectileAutoEffectConfig {
    ::System::String* PrefabPath; // 0x0
    ::UnityEngine::Transform* AttachPointTransform; // 0x8
    ::UnityEngine::Vector3 LocalScale; // 0x10
    ::UnityEngine::Vector3 LocalPositionOffset; // 0x1C
    ::UnityEngine::Vector3 LocalRotationOffset; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProjectileAutoEffectConfig) == 0x38, "ProjectileAutoEffectConfig size mismatch");
static_assert(offsetof(ProjectileAutoEffectConfig, PrefabPath) == 0x0, "ProjectileAutoEffectConfig.PrefabPath offset mismatch");
static_assert(offsetof(ProjectileAutoEffectConfig, AttachPointTransform) == 0x8, "ProjectileAutoEffectConfig.AttachPointTransform offset mismatch");
static_assert(offsetof(ProjectileAutoEffectConfig, LocalScale) == 0x10, "ProjectileAutoEffectConfig.LocalScale offset mismatch");
static_assert(offsetof(ProjectileAutoEffectConfig, LocalPositionOffset) == 0x1C, "ProjectileAutoEffectConfig.LocalPositionOffset offset mismatch");
static_assert(offsetof(ProjectileAutoEffectConfig, LocalRotationOffset) == 0x28, "ProjectileAutoEffectConfig.LocalRotationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
