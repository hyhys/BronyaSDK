#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct RoadRashGameSettingsConfigure__SlamLateralImpactConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79471u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StartValue = 0x0u;
    static constexpr ::std::size_t kField_EndValue = 0x4u;
    static constexpr ::std::size_t kField_Duration = 0x8u;
    static constexpr ::std::size_t kField_Curve = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameSettingsConfigure__SlamLateralImpactConfig_TypeDefinitionIndex = 79471u;
#pragma pack(push, 1)
struct RoadRashGameSettingsConfigure__SlamLateralImpactConfig {
    ::System::Single StartValue; // 0x0
    ::System::Single EndValue; // 0x4
    ::System::Single Duration; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::UnityEngine::AnimationCurve* Curve; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameSettingsConfigure__SlamLateralImpactConfig) == 0x18, "RoadRashGameSettingsConfigure__SlamLateralImpactConfig size mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__SlamLateralImpactConfig, StartValue) == 0x0, "RoadRashGameSettingsConfigure__SlamLateralImpactConfig.StartValue offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__SlamLateralImpactConfig, EndValue) == 0x4, "RoadRashGameSettingsConfigure__SlamLateralImpactConfig.EndValue offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__SlamLateralImpactConfig, Duration) == 0x8, "RoadRashGameSettingsConfigure__SlamLateralImpactConfig.Duration offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure__SlamLateralImpactConfig, Curve) == 0x10, "RoadRashGameSettingsConfigure__SlamLateralImpactConfig.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
