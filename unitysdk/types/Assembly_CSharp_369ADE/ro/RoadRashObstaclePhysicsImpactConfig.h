#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eo/EObstaclePhysicsImpactMode.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct RoadRashObstaclePhysicsImpactConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79439u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x0u;
    static constexpr ::std::size_t kField_FixedToRight = 0x4u;
    static constexpr ::std::size_t kField_StartValue = 0x8u;
    static constexpr ::std::size_t kField_EndValue = 0xCu;
    static constexpr ::std::size_t kField_Duration = 0x10u;
    static constexpr ::std::size_t kField_Curve = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashObstaclePhysicsImpactConfig_TypeDefinitionIndex = 79439u;
#pragma pack(push, 1)
struct RoadRashObstaclePhysicsImpactConfig {
    ::RPG::Client::RoadRash::EObstaclePhysicsImpactMode Mode; // 0x0
    ::System::Boolean FixedToRight; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::System::Single StartValue; // 0x8
    ::System::Single EndValue; // 0xC
    ::System::Single Duration; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::AnimationCurve* Curve; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashObstaclePhysicsImpactConfig) == 0x20, "RoadRashObstaclePhysicsImpactConfig size mismatch");
static_assert(offsetof(RoadRashObstaclePhysicsImpactConfig, Mode) == 0x0, "RoadRashObstaclePhysicsImpactConfig.Mode offset mismatch");
static_assert(offsetof(RoadRashObstaclePhysicsImpactConfig, FixedToRight) == 0x4, "RoadRashObstaclePhysicsImpactConfig.FixedToRight offset mismatch");
static_assert(offsetof(RoadRashObstaclePhysicsImpactConfig, StartValue) == 0x8, "RoadRashObstaclePhysicsImpactConfig.StartValue offset mismatch");
static_assert(offsetof(RoadRashObstaclePhysicsImpactConfig, EndValue) == 0xC, "RoadRashObstaclePhysicsImpactConfig.EndValue offset mismatch");
static_assert(offsetof(RoadRashObstaclePhysicsImpactConfig, Duration) == 0x10, "RoadRashObstaclePhysicsImpactConfig.Duration offset mismatch");
static_assert(offsetof(RoadRashObstaclePhysicsImpactConfig, Curve) == 0x18, "RoadRashObstaclePhysicsImpactConfig.Curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
