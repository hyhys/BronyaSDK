#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEABILITY_CHARGING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D4620)
#define RPG_CLIENT_ROADRASHGAMEABILITY_CHARGING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D45F0)
#define RPG_CLIENT_ROADRASHGAMEABILITY_CHARGING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D4630)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameAbility_Charging_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10585u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedDecelerationCurveName = 0x18u;
    static constexpr ::std::size_t kField_SpeedDecelerationDuration = 0x20u;
    static constexpr ::std::size_t kField_SpeedDecelerationValue = 0x28u;
    static constexpr ::std::size_t kField_SpeedDecelerationMinValue = 0x30u;
    static constexpr ::std::size_t kField_SpeedDecelerationSpeedMappingCurveName = 0x38u;
    static constexpr ::std::size_t kField_SpeedDecelerationSpeedMappingMin = 0x40u;
    static constexpr ::std::size_t kField_SpeedDecelerationSpeedMappingMax = 0x48u;
    static constexpr ::std::size_t kField_RotateTurnCurveName = 0x50u;
    static constexpr ::std::size_t kField_RotateTurnDuration = 0x58u;
    static constexpr ::std::size_t kField_RotateTurnAngle = 0x60u;
    static constexpr ::std::size_t kField_TurnDetectDistance = 0x68u;
    static constexpr ::std::size_t kField_ChargeLevelAdditionalAttributeName = 0x70u;
    static constexpr ::std::size_t kField_ChargeLevel = 0x78u;
    static constexpr ::std::size_t kField_ChargeBaseRate = 0x80u;
    static constexpr ::std::size_t kField_ChargeRequireMinSpeed = 0x88u;
    static constexpr ::std::size_t kField_ChargeRequireMaxSpeed = 0x90u;
    static constexpr ::std::size_t kField_ChargeSpeedEffectMinRate = 0x98u;
    static constexpr ::std::size_t kField_ChargeSpeedEffectMaxRate = 0xA0u;
    static constexpr ::std::size_t kField_ChargeRequireMinCurvature = 0xA8u;
    static constexpr ::std::size_t kField_ChargeRequireMaxCurvature = 0xB0u;
    static constexpr ::std::size_t kField_ChargeCurvatureEffectMinRate = 0xB8u;
    static constexpr ::std::size_t kField_ChargeCurvatureEffectMaxRate = 0xC0u;
    static constexpr ::std::size_t kField_ChargeToUltimateBaseRate = 0xC8u;
    static constexpr ::std::size_t kField_ChargeToUltimateRequireMinSpeed = 0xD0u;
    static constexpr ::std::size_t kField_ChargeToUltimateRequireMaxSpeed = 0xD8u;
    static constexpr ::std::size_t kField_ChargeToUltimateSpeedEffectMinRate = 0xE0u;
    static constexpr ::std::size_t kField_ChargeToUltimateSpeedEffectMaxRate = 0xE8u;
    static constexpr ::std::size_t kField_ChargeToUltimateRequireMinCurvature = 0xF0u;
    static constexpr ::std::size_t kField_ChargeToUltimateRequireMaxCurvature = 0xF8u;
    static constexpr ::std::size_t kField_ChargeToUltimateCurvatureEffectMinRate = 0x100u;
    static constexpr ::std::size_t kField_ChargeToUltimateCurvatureEffectMaxRate = 0x108u;
    static constexpr ::std::size_t kField_ImpactBoundaryValueLoss = 0x110u;
    static constexpr ::std::size_t kField_ImpactBoundaryValueLossCooldown = 0x118u;
    static constexpr ::std::size_t kField_FreeLookXDamping = 0x120u;
    static constexpr ::std::size_t kField_ChargeBaseRateAdditiveRatioAttributeName = 0x128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D4620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D45F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D4630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameAbility_Charging_TypeDefinitionIndex = 10585u;
#pragma pack(push, 1)
class RoadRashGameAbility_Charging : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::System::String* SpeedDecelerationCurveName; // 0x18
    ::RPG::GameCore::FixPoint SpeedDecelerationDuration; // 0x20
    ::RPG::GameCore::FixPoint SpeedDecelerationValue; // 0x28
    ::RPG::GameCore::FixPoint SpeedDecelerationMinValue; // 0x30
    ::System::String* SpeedDecelerationSpeedMappingCurveName; // 0x38
    ::RPG::GameCore::FixPoint SpeedDecelerationSpeedMappingMin; // 0x40
    ::RPG::GameCore::FixPoint SpeedDecelerationSpeedMappingMax; // 0x48
    ::System::String* RotateTurnCurveName; // 0x50
    ::RPG::GameCore::FixPoint RotateTurnDuration; // 0x58
    ::RPG::GameCore::FixPoint RotateTurnAngle; // 0x60
    ::RPG::GameCore::FixPoint TurnDetectDistance; // 0x68
    ::System::String* ChargeLevelAdditionalAttributeName; // 0x70
    ::RPG::GameCore::FixPoint ChargeLevel; // 0x78
    ::RPG::GameCore::FixPoint ChargeBaseRate; // 0x80
    ::RPG::GameCore::FixPoint ChargeRequireMinSpeed; // 0x88
    ::RPG::GameCore::FixPoint ChargeRequireMaxSpeed; // 0x90
    ::RPG::GameCore::FixPoint ChargeSpeedEffectMinRate; // 0x98
    ::RPG::GameCore::FixPoint ChargeSpeedEffectMaxRate; // 0xA0
    ::RPG::GameCore::FixPoint ChargeRequireMinCurvature; // 0xA8
    ::RPG::GameCore::FixPoint ChargeRequireMaxCurvature; // 0xB0
    ::RPG::GameCore::FixPoint ChargeCurvatureEffectMinRate; // 0xB8
    ::RPG::GameCore::FixPoint ChargeCurvatureEffectMaxRate; // 0xC0
    ::RPG::GameCore::FixPoint ChargeToUltimateBaseRate; // 0xC8
    ::RPG::GameCore::FixPoint ChargeToUltimateRequireMinSpeed; // 0xD0
    ::RPG::GameCore::FixPoint ChargeToUltimateRequireMaxSpeed; // 0xD8
    ::RPG::GameCore::FixPoint ChargeToUltimateSpeedEffectMinRate; // 0xE0
    ::RPG::GameCore::FixPoint ChargeToUltimateSpeedEffectMaxRate; // 0xE8
    ::RPG::GameCore::FixPoint ChargeToUltimateRequireMinCurvature; // 0xF0
    ::RPG::GameCore::FixPoint ChargeToUltimateRequireMaxCurvature; // 0xF8
    ::RPG::GameCore::FixPoint ChargeToUltimateCurvatureEffectMinRate; // 0x100
    ::RPG::GameCore::FixPoint ChargeToUltimateCurvatureEffectMaxRate; // 0x108
    ::RPG::GameCore::FixPoint ImpactBoundaryValueLoss; // 0x110
    ::RPG::GameCore::FixPoint ImpactBoundaryValueLossCooldown; // 0x118
    ::RPG::GameCore::FixPoint FreeLookXDamping; // 0x120
    ::System::String* ChargeBaseRateAdditiveRatioAttributeName; // 0x128
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D4620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_CHARGING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_CHARGING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Charging**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_Charging** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_CHARGING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Charging**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_CHARGING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Charging*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_Charging* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_CHARGING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Charging*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_CHARGING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameAbility_Charging) == 0x130, "RoadRashGameAbility_Charging size mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, SpeedDecelerationCurveName) == 0x18, "RoadRashGameAbility_Charging.SpeedDecelerationCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, SpeedDecelerationDuration) == 0x20, "RoadRashGameAbility_Charging.SpeedDecelerationDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, SpeedDecelerationValue) == 0x28, "RoadRashGameAbility_Charging.SpeedDecelerationValue offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, SpeedDecelerationMinValue) == 0x30, "RoadRashGameAbility_Charging.SpeedDecelerationMinValue offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, SpeedDecelerationSpeedMappingCurveName) == 0x38, "RoadRashGameAbility_Charging.SpeedDecelerationSpeedMappingCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, SpeedDecelerationSpeedMappingMin) == 0x40, "RoadRashGameAbility_Charging.SpeedDecelerationSpeedMappingMin offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, SpeedDecelerationSpeedMappingMax) == 0x48, "RoadRashGameAbility_Charging.SpeedDecelerationSpeedMappingMax offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, RotateTurnCurveName) == 0x50, "RoadRashGameAbility_Charging.RotateTurnCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, RotateTurnDuration) == 0x58, "RoadRashGameAbility_Charging.RotateTurnDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, RotateTurnAngle) == 0x60, "RoadRashGameAbility_Charging.RotateTurnAngle offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, TurnDetectDistance) == 0x68, "RoadRashGameAbility_Charging.TurnDetectDistance offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeLevelAdditionalAttributeName) == 0x70, "RoadRashGameAbility_Charging.ChargeLevelAdditionalAttributeName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeLevel) == 0x78, "RoadRashGameAbility_Charging.ChargeLevel offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeBaseRate) == 0x80, "RoadRashGameAbility_Charging.ChargeBaseRate offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeRequireMinSpeed) == 0x88, "RoadRashGameAbility_Charging.ChargeRequireMinSpeed offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeRequireMaxSpeed) == 0x90, "RoadRashGameAbility_Charging.ChargeRequireMaxSpeed offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeSpeedEffectMinRate) == 0x98, "RoadRashGameAbility_Charging.ChargeSpeedEffectMinRate offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeSpeedEffectMaxRate) == 0xA0, "RoadRashGameAbility_Charging.ChargeSpeedEffectMaxRate offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeRequireMinCurvature) == 0xA8, "RoadRashGameAbility_Charging.ChargeRequireMinCurvature offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeRequireMaxCurvature) == 0xB0, "RoadRashGameAbility_Charging.ChargeRequireMaxCurvature offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeCurvatureEffectMinRate) == 0xB8, "RoadRashGameAbility_Charging.ChargeCurvatureEffectMinRate offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeCurvatureEffectMaxRate) == 0xC0, "RoadRashGameAbility_Charging.ChargeCurvatureEffectMaxRate offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeToUltimateBaseRate) == 0xC8, "RoadRashGameAbility_Charging.ChargeToUltimateBaseRate offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeToUltimateRequireMinSpeed) == 0xD0, "RoadRashGameAbility_Charging.ChargeToUltimateRequireMinSpeed offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeToUltimateRequireMaxSpeed) == 0xD8, "RoadRashGameAbility_Charging.ChargeToUltimateRequireMaxSpeed offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeToUltimateSpeedEffectMinRate) == 0xE0, "RoadRashGameAbility_Charging.ChargeToUltimateSpeedEffectMinRate offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeToUltimateSpeedEffectMaxRate) == 0xE8, "RoadRashGameAbility_Charging.ChargeToUltimateSpeedEffectMaxRate offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeToUltimateRequireMinCurvature) == 0xF0, "RoadRashGameAbility_Charging.ChargeToUltimateRequireMinCurvature offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeToUltimateRequireMaxCurvature) == 0xF8, "RoadRashGameAbility_Charging.ChargeToUltimateRequireMaxCurvature offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeToUltimateCurvatureEffectMinRate) == 0x100, "RoadRashGameAbility_Charging.ChargeToUltimateCurvatureEffectMinRate offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeToUltimateCurvatureEffectMaxRate) == 0x108, "RoadRashGameAbility_Charging.ChargeToUltimateCurvatureEffectMaxRate offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ImpactBoundaryValueLoss) == 0x110, "RoadRashGameAbility_Charging.ImpactBoundaryValueLoss offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ImpactBoundaryValueLossCooldown) == 0x118, "RoadRashGameAbility_Charging.ImpactBoundaryValueLossCooldown offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, FreeLookXDamping) == 0x120, "RoadRashGameAbility_Charging.FreeLookXDamping offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Charging, ChargeBaseRateAdditiveRatioAttributeName) == 0x128, "RoadRashGameAbility_Charging.ChargeBaseRateAdditiveRatioAttributeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
