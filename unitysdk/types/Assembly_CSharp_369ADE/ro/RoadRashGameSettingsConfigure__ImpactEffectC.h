#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct RoadRashGameSettingsConfigure__ImpactEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79468u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartValue = 0x0u;
    static constexpr ::std::size_t kField_EndValue = 0x4u;
    static constexpr ::std::size_t kField_Duration = 0x8u;
    static constexpr ::std::size_t kField_Curve = 0x10u;
    static constexpr ::std::size_t kField_VisualEffectPath = 0x18u;
    static constexpr ::std::size_t kField_VisualEffectScale = 0x20u;
    static constexpr ::std::size_t kField_VisualEffectCooldown = 0x24u;
    static constexpr ::std::size_t kField_VisualEffectDuration = 0x28u;
    static constexpr ::std::size_t kField_KnockbackCooldown = 0x2Cu;
    static constexpr ::std::size_t kField_FrontImpactSpeedLossModifier = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameSettingsConfigure__ImpactEffectConfig_TypeDefinitionIndex = 79468u;
#pragma pack(push, 1)
struct RoadRashGameSettingsConfigure__ImpactEffectConfig {
    ::System::Single StartValue; // 0x0
    ::System::Single EndValue; // 0x4
    ::System::Single Duration; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::UnityEngine::AnimationCurve* Curve; // 0x10
    ::System::String* VisualEffectPath; // 0x18
    ::System::Single VisualEffectScale; // 0x20
    ::System::Single VisualEffectCooldown; // 0x24
    ::System::Single VisualEffectDuration; // 0x28
    ::System::Single KnockbackCooldown; // 0x2C
    ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* FrontImpactSpeedLossModifier; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameSettingsConfigure__ImpactEffectConfig) == 0x38, "RoadRashGameSettingsConfigure__ImpactEffectConfig size mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__ImpactEffectConfig, StartValue) == 0x0, "RoadRashGameSettingsConfigure__ImpactEffectConfig.StartValue offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__ImpactEffectConfig, EndValue) == 0x4, "RoadRashGameSettingsConfigure__ImpactEffectConfig.EndValue offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__ImpactEffectConfig, Duration) == 0x8, "RoadRashGameSettingsConfigure__ImpactEffectConfig.Duration offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__ImpactEffectConfig, Curve) == 0x10, "RoadRashGameSettingsConfigure__ImpactEffectConfig.Curve offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__ImpactEffectConfig, VisualEffectPath) == 0x18, "RoadRashGameSettingsConfigure__ImpactEffectConfig.VisualEffectPath offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__ImpactEffectConfig, VisualEffectScale) == 0x20, "RoadRashGameSettingsConfigure__ImpactEffectConfig.VisualEffectScale offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__ImpactEffectConfig, VisualEffectCooldown) == 0x24, "RoadRashGameSettingsConfigure__ImpactEffectConfig.VisualEffectCooldown offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__ImpactEffectConfig, VisualEffectDuration) == 0x28, "RoadRashGameSettingsConfigure__ImpactEffectConfig.VisualEffectDuration offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__ImpactEffectConfig, KnockbackCooldown) == 0x2C, "RoadRashGameSettingsConfigure__ImpactEffectConfig.KnockbackCooldown offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__ImpactEffectConfig, FrontImpactSpeedLossModifier) == 0x30, "RoadRashGameSettingsConfigure__ImpactEffectConfig.FrontImpactSpeedLossModifier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
