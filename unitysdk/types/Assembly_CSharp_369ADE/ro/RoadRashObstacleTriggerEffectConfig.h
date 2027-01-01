#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct RoadRashObstacleTriggerEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79437u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x0u;
    static constexpr ::std::size_t kField_LocalPositionOffset = 0x8u;
    static constexpr ::std::size_t kField_LocalRotationOffset = 0x14u;
    static constexpr ::std::size_t kField_FireOnAttackHit = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashObstacleTriggerEffectConfig_TypeDefinitionIndex = 79437u;
#pragma pack(push, 1)
struct RoadRashObstacleTriggerEffectConfig {
    ::System::String* PrefabPath; // 0x0
    ::UnityEngine::Vector3 LocalPositionOffset; // 0x8
    ::UnityEngine::Vector3 LocalRotationOffset; // 0x14
    ::System::Boolean FireOnAttackHit; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashObstacleTriggerEffectConfig) == 0x28, "RoadRashObstacleTriggerEffectConfig size mismatch");
static_assert(offsetof(RoadRashObstacleTriggerEffectConfig, PrefabPath) == 0x0, "RoadRashObstacleTriggerEffectConfig.PrefabPath offset mismatch");
static_assert(offsetof(RoadRashObstacleTriggerEffectConfig, LocalPositionOffset) == 0x8, "RoadRashObstacleTriggerEffectConfig.LocalPositionOffset offset mismatch");
static_assert(offsetof(RoadRashObstacleTriggerEffectConfig, LocalRotationOffset) == 0x14, "RoadRashObstacleTriggerEffectConfig.LocalRotationOffset offset mismatch");
static_assert(offsetof(RoadRashObstacleTriggerEffectConfig, FireOnAttackHit) == 0x20, "RoadRashObstacleTriggerEffectConfig.FireOnAttackHit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
