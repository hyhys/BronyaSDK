#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79469u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VisualEffectPath = 0x0u;
    static constexpr ::std::size_t kField_VisualEffectScale = 0x8u;
    static constexpr ::std::size_t kField_VisualEffectDuration = 0xCu;
    static constexpr ::std::size_t kField_SpeedLossModifier = 0x10u;
    static constexpr ::std::size_t kField_LeftAttachPointName = 0x18u;
    static constexpr ::std::size_t kField_RightAttachPointName = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig_TypeDefinitionIndex = 79469u;
#pragma pack(push, 1)
struct RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig {
    ::System::String* VisualEffectPath; // 0x0
    ::System::Single VisualEffectScale; // 0x8
    ::System::Single VisualEffectDuration; // 0xC
    ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* SpeedLossModifier; // 0x10
    ::System::String* LeftAttachPointName; // 0x18
    ::System::String* RightAttachPointName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig) == 0x28, "RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig size mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig, VisualEffectPath) == 0x0, "RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig.VisualEffectPath offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig, VisualEffectScale) == 0x8, "RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig.VisualEffectScale offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig, VisualEffectDuration) == 0xC, "RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig.VisualEffectDuration offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig, SpeedLossModifier) == 0x10, "RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig.SpeedLossModifier offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig, LeftAttachPointName) == 0x18, "RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig.LeftAttachPointName offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig, RightAttachPointName) == 0x20, "RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig.RightAttachPointName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
