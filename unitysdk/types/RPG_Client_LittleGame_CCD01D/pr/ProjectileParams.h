#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/pr/ProjectileHitEffectConfig.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct ProjectileParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44573u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitHeight = 0x0u;
    static constexpr ::std::size_t kField_FlightStartRoad = 0x8u;
    static constexpr ::std::size_t kField_FlightStartDistance = 0x10u;
    static constexpr ::std::size_t kField_FlightStartOffset = 0x14u;
    static constexpr ::std::size_t kField_FlightStartHeight = 0x18u;
    static constexpr ::std::size_t kField_FlightDistance = 0x1Cu;
    static constexpr ::std::size_t kField_TravelDuration = 0x20u;
    static constexpr ::std::size_t kField_DelayFallDuration = 0x24u;
    static constexpr ::std::size_t kField_TotalFlightTime = 0x28u;
    static constexpr ::std::size_t kField_FlightElapsedTime = 0x2Cu;
    static constexpr ::std::size_t kField_TravelProgressCurve = 0x30u;
    static constexpr ::std::size_t kField_HitEffectConfig = 0x38u;
    static constexpr ::std::size_t kField_HitUltimateEnergy = 0x58u;
    static constexpr ::std::size_t kField_HitSpeedModifiers = 0x60u;
    static constexpr ::std::size_t kField_LaunchBehindDistance = 0x68u;
    static constexpr ::std::size_t kField_LaunchLateralOffset = 0x6Cu;
    static constexpr ::std::size_t kField_IsTargetless = 0x70u;
    static constexpr ::std::size_t kField_TargetRoad = 0x78u;
    static constexpr ::std::size_t kField_TargetDistance = 0x80u;
    static constexpr ::std::size_t kField_TargetOffset = 0x84u;
    static constexpr ::std::size_t kField_TargetHeight = 0x88u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProjectileParams_TypeDefinitionIndex = 44573u;
#pragma pack(push, 1)
struct ProjectileParams {
    ::System::Single InitHeight; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::BJIACBNKCCJ* FlightStartRoad; // 0x8
    ::System::Single FlightStartDistance; // 0x10
    ::System::Single FlightStartOffset; // 0x14
    ::System::Single FlightStartHeight; // 0x18
    ::System::Single FlightDistance; // 0x1C
    ::System::Single TravelDuration; // 0x20
    ::System::Single DelayFallDuration; // 0x24
    ::System::Single TotalFlightTime; // 0x28
    ::System::Single FlightElapsedTime; // 0x2C
    ::UnityEngine::AnimationCurve* TravelProgressCurve; // 0x30
    ::RPG::Client::LittleGame::RoadRash::ProjectileHitEffectConfig HitEffectConfig; // 0x38
    ::System::Single HitUltimateEnergy; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::RPG::Client::LittleGame::RoadRash::RoadRashAbilityValueModifer*>* HitSpeedModifiers; // 0x60
    ::System::Single LaunchBehindDistance; // 0x68
    ::System::Single LaunchLateralOffset; // 0x6C
    ::System::Boolean IsTargetless; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::BJIACBNKCCJ* TargetRoad; // 0x78
    ::System::Single TargetDistance; // 0x80
    ::System::Single TargetOffset; // 0x84
    ::System::Single TargetHeight; // 0x88
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProjectileParams) == 0x90, "ProjectileParams size mismatch");
static_assert(offsetof(ProjectileParams, InitHeight) == 0x0, "ProjectileParams.InitHeight offset mismatch");
static_assert(offsetof(ProjectileParams, FlightStartRoad) == 0x8, "ProjectileParams.FlightStartRoad offset mismatch");
static_assert(offsetof(ProjectileParams, FlightStartDistance) == 0x10, "ProjectileParams.FlightStartDistance offset mismatch");
static_assert(offsetof(ProjectileParams, FlightStartOffset) == 0x14, "ProjectileParams.FlightStartOffset offset mismatch");
static_assert(offsetof(ProjectileParams, FlightStartHeight) == 0x18, "ProjectileParams.FlightStartHeight offset mismatch");
static_assert(offsetof(ProjectileParams, FlightDistance) == 0x1C, "ProjectileParams.FlightDistance offset mismatch");
static_assert(offsetof(ProjectileParams, TravelDuration) == 0x20, "ProjectileParams.TravelDuration offset mismatch");
static_assert(offsetof(ProjectileParams, DelayFallDuration) == 0x24, "ProjectileParams.DelayFallDuration offset mismatch");
static_assert(offsetof(ProjectileParams, TotalFlightTime) == 0x28, "ProjectileParams.TotalFlightTime offset mismatch");
static_assert(offsetof(ProjectileParams, FlightElapsedTime) == 0x2C, "ProjectileParams.FlightElapsedTime offset mismatch");
static_assert(offsetof(ProjectileParams, TravelProgressCurve) == 0x30, "ProjectileParams.TravelProgressCurve offset mismatch");
static_assert(offsetof(ProjectileParams, HitEffectConfig) == 0x38, "ProjectileParams.HitEffectConfig offset mismatch");
static_assert(offsetof(ProjectileParams, HitUltimateEnergy) == 0x58, "ProjectileParams.HitUltimateEnergy offset mismatch");
static_assert(offsetof(ProjectileParams, HitSpeedModifiers) == 0x60, "ProjectileParams.HitSpeedModifiers offset mismatch");
static_assert(offsetof(ProjectileParams, LaunchBehindDistance) == 0x68, "ProjectileParams.LaunchBehindDistance offset mismatch");
static_assert(offsetof(ProjectileParams, LaunchLateralOffset) == 0x6C, "ProjectileParams.LaunchLateralOffset offset mismatch");
static_assert(offsetof(ProjectileParams, IsTargetless) == 0x70, "ProjectileParams.IsTargetless offset mismatch");
static_assert(offsetof(ProjectileParams, TargetRoad) == 0x78, "ProjectileParams.TargetRoad offset mismatch");
static_assert(offsetof(ProjectileParams, TargetDistance) == 0x80, "ProjectileParams.TargetDistance offset mismatch");
static_assert(offsetof(ProjectileParams, TargetOffset) == 0x84, "ProjectileParams.TargetOffset offset mismatch");
static_assert(offsetof(ProjectileParams, TargetHeight) == 0x88, "ProjectileParams.TargetHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::RoadRash
