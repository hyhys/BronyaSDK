#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_ADDITIVESPEEDCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D69F0)
#define RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_ADDITIVESPEEDCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D6360)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10586u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RequireChargeValue = 0x10u;
    static constexpr ::std::size_t kField_AdditiveSpeedCurveName = 0x18u;
    static constexpr ::std::size_t kField_AdditiveDuration = 0x20u;
    static constexpr ::std::size_t kField_AdditiveSpeed = 0x28u;
    static constexpr ::std::size_t kField_DirectionCorrectionStartTime = 0x30u;
    static constexpr ::std::size_t kField_FOV = 0x38u;
    static constexpr ::std::size_t kField_FOVBlendInCurveName = 0x40u;
    static constexpr ::std::size_t kField_FOVBlendInTime = 0x48u;
    static constexpr ::std::size_t kField_FOVBlendOutCurveName = 0x50u;
    static constexpr ::std::size_t kField_FOVBlendOutTime = 0x58u;
    static constexpr ::std::size_t kField_BlurRadius = 0x60u;
    static constexpr ::std::size_t kField_BlurStart = 0x68u;
    static constexpr ::std::size_t kField_BlurFeather = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D69F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D6360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig_TypeDefinitionIndex = 10586u;
#pragma pack(push, 1)
class RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint RequireChargeValue; // 0x10
    ::System::String* AdditiveSpeedCurveName; // 0x18
    ::RPG::GameCore::FixPoint AdditiveDuration; // 0x20
    ::RPG::GameCore::FixPoint AdditiveSpeed; // 0x28
    ::RPG::GameCore::FixPoint DirectionCorrectionStartTime; // 0x30
    ::RPG::GameCore::FixPoint FOV; // 0x38
    ::System::String* FOVBlendInCurveName; // 0x40
    ::RPG::GameCore::FixPoint FOVBlendInTime; // 0x48
    ::System::String* FOVBlendOutCurveName; // 0x50
    ::RPG::GameCore::FixPoint FOVBlendOutTime; // 0x58
    ::RPG::GameCore::FixPoint BlurRadius; // 0x60
    ::RPG::GameCore::FixPoint BlurStart; // 0x68
    ::RPG::GameCore::FixPoint BlurFeather; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D69F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_ADDITIVESPEEDCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_ADDITIVESPEEDCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_ADDITIVESPEEDCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_ADDITIVESPEEDCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig) == 0x78, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig size mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, RequireChargeValue) == 0x10, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.RequireChargeValue offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, AdditiveSpeedCurveName) == 0x18, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.AdditiveSpeedCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, AdditiveDuration) == 0x20, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.AdditiveDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, AdditiveSpeed) == 0x28, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.AdditiveSpeed offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, DirectionCorrectionStartTime) == 0x30, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.DirectionCorrectionStartTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, FOV) == 0x38, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.FOV offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, FOVBlendInCurveName) == 0x40, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.FOVBlendInCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, FOVBlendInTime) == 0x48, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.FOVBlendInTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, FOVBlendOutCurveName) == 0x50, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.FOVBlendOutCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, FOVBlendOutTime) == 0x58, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.FOVBlendOutTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, BlurRadius) == 0x60, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.BlurRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, BlurStart) == 0x68, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.BlurStart offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig, BlurFeather) == 0x70, "RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig.BlurFeather offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
