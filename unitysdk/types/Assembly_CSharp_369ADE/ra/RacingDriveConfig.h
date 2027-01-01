#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_RACINGDRIVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF25ACA0)

namespace RPG::Client {
namespace offsets {
struct RacingDriveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62190u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_optimalLineStrength = 0x10u;
    static constexpr ::std::size_t kField_outerLineStrength = 0x14u;
    static constexpr ::std::size_t kField_cruisingBiasRange = 0x18u;
    static constexpr ::std::size_t kField_cornerTightness = 0x1Cu;
    static constexpr ::std::size_t kField_lineFollowSmoothTime = 0x20u;
    static constexpr ::std::size_t kField_maxTrackOffset = 0x24u;
    static constexpr ::std::size_t kField_bakedLineSampleStep = 0x28u;
    static constexpr ::std::size_t kField_steeringSmoothTime = 0x2Cu;
    static constexpr ::std::size_t kField_steeringLookAheadDistance = 0x30u;
    static constexpr ::std::size_t kField_followLaneWidth = 0x34u;
    static constexpr ::std::size_t kField_followDistance = 0x38u;
    static constexpr ::std::size_t kField_overtakeTriggerDistance = 0x3Cu;
    static constexpr ::std::size_t kField_overtakeSideClearance = 0x40u;
    static constexpr ::std::size_t kField_mergeBackClearanceDistance = 0x44u;
    static constexpr ::std::size_t kField_overtakeSpeedMultiplier = 0x48u;
    static constexpr ::std::size_t kField_laneChangeDuration = 0x4Cu;
    static constexpr ::std::size_t kField_overtakeCooldown = 0x50u;
    static constexpr ::std::size_t kField_tailgatedSpeedMultiplier = 0x54u;
    static constexpr ::std::size_t kField_randomSpeedRange = 0x58u;
    static constexpr ::std::size_t kField_randomSpeedInterval = 0x60u;
    static constexpr ::std::size_t kField_randomSpeedSmoothTime = 0x68u;
    static constexpr ::std::size_t kField_followSpeedCurve = 0x70u;
    static constexpr ::std::size_t kField_softBrakeMultiplier = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF25ACA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RacingDriveConfig_TypeDefinitionIndex = 62190u;
#pragma pack(push, 1)
class RacingDriveConfig : public ::Il2CppObject {
public:
    ::System::Single optimalLineStrength; // 0x10
    ::System::Single outerLineStrength; // 0x14
    ::System::Single cruisingBiasRange; // 0x18
    ::System::Single cornerTightness; // 0x1C
    ::System::Single lineFollowSmoothTime; // 0x20
    ::System::Single maxTrackOffset; // 0x24
    ::System::Single bakedLineSampleStep; // 0x28
    ::System::Single steeringSmoothTime; // 0x2C
    ::System::Single steeringLookAheadDistance; // 0x30
    ::System::Single followLaneWidth; // 0x34
    ::System::Single followDistance; // 0x38
    ::System::Single overtakeTriggerDistance; // 0x3C
    ::System::Single overtakeSideClearance; // 0x40
    ::System::Single mergeBackClearanceDistance; // 0x44
    ::System::Single overtakeSpeedMultiplier; // 0x48
    ::System::Single laneChangeDuration; // 0x4C
    ::System::Single overtakeCooldown; // 0x50
    ::System::Single tailgatedSpeedMultiplier; // 0x54
    ::UnityEngine::Vector2 randomSpeedRange; // 0x58
    ::UnityEngine::Vector2 randomSpeedInterval; // 0x60
    ::System::Single randomSpeedSmoothTime; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::AnimationCurve* followSpeedCurve; // 0x70
    ::System::Single softBrakeMultiplier; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF25ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RACINGDRIVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RACINGDRIVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RacingDriveConfig) == 0x80, "RacingDriveConfig size mismatch");
static_assert(offsetof(RacingDriveConfig, optimalLineStrength) == 0x10, "RacingDriveConfig.optimalLineStrength offset mismatch");
static_assert(offsetof(RacingDriveConfig, outerLineStrength) == 0x14, "RacingDriveConfig.outerLineStrength offset mismatch");
static_assert(offsetof(RacingDriveConfig, cruisingBiasRange) == 0x18, "RacingDriveConfig.cruisingBiasRange offset mismatch");
static_assert(offsetof(RacingDriveConfig, cornerTightness) == 0x1C, "RacingDriveConfig.cornerTightness offset mismatch");
static_assert(offsetof(RacingDriveConfig, lineFollowSmoothTime) == 0x20, "RacingDriveConfig.lineFollowSmoothTime offset mismatch");
static_assert(offsetof(RacingDriveConfig, maxTrackOffset) == 0x24, "RacingDriveConfig.maxTrackOffset offset mismatch");
static_assert(offsetof(RacingDriveConfig, bakedLineSampleStep) == 0x28, "RacingDriveConfig.bakedLineSampleStep offset mismatch");
static_assert(offsetof(RacingDriveConfig, steeringSmoothTime) == 0x2C, "RacingDriveConfig.steeringSmoothTime offset mismatch");
static_assert(offsetof(RacingDriveConfig, steeringLookAheadDistance) == 0x30, "RacingDriveConfig.steeringLookAheadDistance offset mismatch");
static_assert(offsetof(RacingDriveConfig, followLaneWidth) == 0x34, "RacingDriveConfig.followLaneWidth offset mismatch");
static_assert(offsetof(RacingDriveConfig, followDistance) == 0x38, "RacingDriveConfig.followDistance offset mismatch");
static_assert(offsetof(RacingDriveConfig, overtakeTriggerDistance) == 0x3C, "RacingDriveConfig.overtakeTriggerDistance offset mismatch");
static_assert(offsetof(RacingDriveConfig, overtakeSideClearance) == 0x40, "RacingDriveConfig.overtakeSideClearance offset mismatch");
static_assert(offsetof(RacingDriveConfig, mergeBackClearanceDistance) == 0x44, "RacingDriveConfig.mergeBackClearanceDistance offset mismatch");
static_assert(offsetof(RacingDriveConfig, overtakeSpeedMultiplier) == 0x48, "RacingDriveConfig.overtakeSpeedMultiplier offset mismatch");
static_assert(offsetof(RacingDriveConfig, laneChangeDuration) == 0x4C, "RacingDriveConfig.laneChangeDuration offset mismatch");
static_assert(offsetof(RacingDriveConfig, overtakeCooldown) == 0x50, "RacingDriveConfig.overtakeCooldown offset mismatch");
static_assert(offsetof(RacingDriveConfig, tailgatedSpeedMultiplier) == 0x54, "RacingDriveConfig.tailgatedSpeedMultiplier offset mismatch");
static_assert(offsetof(RacingDriveConfig, randomSpeedRange) == 0x58, "RacingDriveConfig.randomSpeedRange offset mismatch");
static_assert(offsetof(RacingDriveConfig, randomSpeedInterval) == 0x60, "RacingDriveConfig.randomSpeedInterval offset mismatch");
static_assert(offsetof(RacingDriveConfig, randomSpeedSmoothTime) == 0x68, "RacingDriveConfig.randomSpeedSmoothTime offset mismatch");
static_assert(offsetof(RacingDriveConfig, followSpeedCurve) == 0x70, "RacingDriveConfig.followSpeedCurve offset mismatch");
static_assert(offsetof(RacingDriveConfig, softBrakeMultiplier) == 0x78, "RacingDriveConfig.softBrakeMultiplier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
