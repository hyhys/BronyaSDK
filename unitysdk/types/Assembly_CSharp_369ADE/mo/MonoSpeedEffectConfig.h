#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoSpeedEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79424u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PrefabPath = 0x0u;
    static constexpr ::std::size_t kField_AttachPoint = 0x8u;
    static constexpr ::std::size_t kField_Scale = 0x10u;
    static constexpr ::std::size_t kField_LocalPositionOffset = 0x14u;
    static constexpr ::std::size_t kField_LocalRotationOffset = 0x20u;
    static constexpr ::std::size_t kField_StartTriggerName = 0x30u;
    static constexpr ::std::size_t kField_ChangeStateTriggerName = 0x38u;
    static constexpr ::std::size_t kField_ChangeStateValueName = 0x40u;
    static constexpr ::std::size_t kField_DefaultStateValue = 0x48u;
    static constexpr ::std::size_t kField_ReleaseChargeStateValue = 0x4Cu;
    static constexpr ::std::size_t kField_ReleaseChargeStateValueLv2 = 0x50u;
    static constexpr ::std::size_t kField_UltimateStateValue = 0x54u;
    static constexpr ::std::size_t kField_SlamStateValue = 0x58u;
    static constexpr ::std::size_t kField_SlamStateDuration = 0x5Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoSpeedEffectConfig_TypeDefinitionIndex = 79424u;
#pragma pack(push, 1)
struct MonoSpeedEffectConfig {
    ::System::String* PrefabPath; // 0x0
    ::System::String* AttachPoint; // 0x8
    ::System::Single Scale; // 0x10
    ::UnityEngine::Vector3 LocalPositionOffset; // 0x14
    ::UnityEngine::Vector3 LocalRotationOffset; // 0x20
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* StartTriggerName; // 0x30
    ::System::String* ChangeStateTriggerName; // 0x38
    ::System::String* ChangeStateValueName; // 0x40
    ::System::Int32 DefaultStateValue; // 0x48
    ::System::Int32 ReleaseChargeStateValue; // 0x4C
    ::System::Int32 ReleaseChargeStateValueLv2; // 0x50
    ::System::Int32 UltimateStateValue; // 0x54
    ::System::Int32 SlamStateValue; // 0x58
    ::System::Single SlamStateDuration; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoSpeedEffectConfig) == 0x60, "MonoSpeedEffectConfig size mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, PrefabPath) == 0x0, "MonoSpeedEffectConfig.PrefabPath offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, AttachPoint) == 0x8, "MonoSpeedEffectConfig.AttachPoint offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, Scale) == 0x10, "MonoSpeedEffectConfig.Scale offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, LocalPositionOffset) == 0x14, "MonoSpeedEffectConfig.LocalPositionOffset offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, LocalRotationOffset) == 0x20, "MonoSpeedEffectConfig.LocalRotationOffset offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, StartTriggerName) == 0x30, "MonoSpeedEffectConfig.StartTriggerName offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, ChangeStateTriggerName) == 0x38, "MonoSpeedEffectConfig.ChangeStateTriggerName offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, ChangeStateValueName) == 0x40, "MonoSpeedEffectConfig.ChangeStateValueName offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, DefaultStateValue) == 0x48, "MonoSpeedEffectConfig.DefaultStateValue offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, ReleaseChargeStateValue) == 0x4C, "MonoSpeedEffectConfig.ReleaseChargeStateValue offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, ReleaseChargeStateValueLv2) == 0x50, "MonoSpeedEffectConfig.ReleaseChargeStateValueLv2 offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, UltimateStateValue) == 0x54, "MonoSpeedEffectConfig.UltimateStateValue offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, SlamStateValue) == 0x58, "MonoSpeedEffectConfig.SlamStateValue offset mismatch");
static_assert(offsetof(MonoSpeedEffectConfig, SlamStateDuration) == 0x5C, "MonoSpeedEffectConfig.SlamStateDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
