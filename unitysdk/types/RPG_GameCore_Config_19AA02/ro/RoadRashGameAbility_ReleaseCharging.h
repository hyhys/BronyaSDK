#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D6060)
#define RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D6030)
#define RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D6070)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameAbility_ReleaseCharging_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10587u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdditiveConfigs = 0x18u;
    static constexpr ::std::size_t kField_FullChargeValueToggleName = 0x20u;
    static constexpr ::std::size_t kField_FullAdditiveConfigs = 0x28u;
    static constexpr ::std::size_t kField_RotateCurveName = 0x30u;
    static constexpr ::std::size_t kField_RotateDurationMappingCurveName = 0x38u;
    static constexpr ::std::size_t kField_RotateDuration = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D6060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D6030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D6070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameAbility_ReleaseCharging_TypeDefinitionIndex = 10587u;
#pragma pack(push, 1)
class RoadRashGameAbility_ReleaseCharging : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::Il2CppArray<::RPG::Client::RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig*>* AdditiveConfigs; // 0x18
    ::System::String* FullChargeValueToggleName; // 0x20
    ::Il2CppArray<::RPG::Client::RoadRashGameAbility_ReleaseCharging_AdditiveSpeedConfig*>* FullAdditiveConfigs; // 0x28
    ::System::String* RotateCurveName; // 0x30
    ::System::String* RotateDurationMappingCurveName; // 0x38
    ::RPG::GameCore::FixPoint RotateDuration; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D6060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_ReleaseCharging**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D6030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_ReleaseCharging** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_ReleaseCharging**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_ReleaseCharging*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_ReleaseCharging* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_ReleaseCharging*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_RELEASECHARGING_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameAbility_ReleaseCharging) == 0x48, "RoadRashGameAbility_ReleaseCharging size mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging, AdditiveConfigs) == 0x18, "RoadRashGameAbility_ReleaseCharging.AdditiveConfigs offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging, FullChargeValueToggleName) == 0x20, "RoadRashGameAbility_ReleaseCharging.FullChargeValueToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging, FullAdditiveConfigs) == 0x28, "RoadRashGameAbility_ReleaseCharging.FullAdditiveConfigs offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging, RotateCurveName) == 0x30, "RoadRashGameAbility_ReleaseCharging.RotateCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging, RotateDurationMappingCurveName) == 0x38, "RoadRashGameAbility_ReleaseCharging.RotateDurationMappingCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_ReleaseCharging, RotateDuration) == 0x40, "RoadRashGameAbility_ReleaseCharging.RotateDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
