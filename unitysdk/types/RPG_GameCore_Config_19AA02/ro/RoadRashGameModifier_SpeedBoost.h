#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEMODIFIER_SPEEDBOOST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3DD090)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_SPEEDBOOST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3DD050)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_SPEEDBOOST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3DD0A0)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameModifier_SpeedBoost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10611u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_MaxSpeedModifiers = 0x20u;
    static constexpr ::std::size_t kField_SyncCurrentSpeedToMax = 0x28u;
    static constexpr ::std::size_t kField_UseReleaseChargeSpeedEffect = 0x29u;
    static constexpr ::std::size_t kField_FireReleaseChargeEffect = 0x2Au;
    static constexpr ::std::size_t kField_FOV = 0x30u;
    static constexpr ::std::size_t kField_FOVBlendInCurveName = 0x38u;
    static constexpr ::std::size_t kField_FOVBlendInTime = 0x40u;
    static constexpr ::std::size_t kField_FOVBlendOutCurveName = 0x48u;
    static constexpr ::std::size_t kField_FOVBlendOutTime = 0x50u;
    static constexpr ::std::size_t kField_BlurRadius = 0x58u;
    static constexpr ::std::size_t kField_BlurStart = 0x60u;
    static constexpr ::std::size_t kField_BlurFeather = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3DD090u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3DD050u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3DD0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameModifier_SpeedBoost_TypeDefinitionIndex = 10611u;
#pragma pack(push, 1)
class RoadRashGameModifier_SpeedBoost : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::RPG::GameCore::FixPoint Duration; // 0x18
    ::Il2CppArray<::RPG::Client::RoadRashGameAbilityValueModifer*>* MaxSpeedModifiers; // 0x20
    ::System::Boolean SyncCurrentSpeedToMax; // 0x28
    ::System::Boolean UseReleaseChargeSpeedEffect; // 0x29
    ::System::Boolean FireReleaseChargeEffect; // 0x2A
    ::std::uint8_t _pad_0x2B[0x5];
    ::RPG::GameCore::FixPoint FOV; // 0x30
    ::System::String* FOVBlendInCurveName; // 0x38
    ::RPG::GameCore::FixPoint FOVBlendInTime; // 0x40
    ::System::String* FOVBlendOutCurveName; // 0x48
    ::RPG::GameCore::FixPoint FOVBlendOutTime; // 0x50
    ::RPG::GameCore::FixPoint BlurRadius; // 0x58
    ::RPG::GameCore::FixPoint BlurStart; // 0x60
    ::RPG::GameCore::FixPoint BlurFeather; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3DD090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_SPEEDBOOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_SPEEDBOOST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_SpeedBoost**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3DD050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_SpeedBoost** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_SPEEDBOOST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_SpeedBoost**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_SPEEDBOOST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_SpeedBoost*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3DD0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_SpeedBoost* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_SPEEDBOOST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_SpeedBoost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_SPEEDBOOST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameModifier_SpeedBoost) == 0x70, "RoadRashGameModifier_SpeedBoost size mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, Duration) == 0x18, "RoadRashGameModifier_SpeedBoost.Duration offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, MaxSpeedModifiers) == 0x20, "RoadRashGameModifier_SpeedBoost.MaxSpeedModifiers offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, SyncCurrentSpeedToMax) == 0x28, "RoadRashGameModifier_SpeedBoost.SyncCurrentSpeedToMax offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, UseReleaseChargeSpeedEffect) == 0x29, "RoadRashGameModifier_SpeedBoost.UseReleaseChargeSpeedEffect offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, FireReleaseChargeEffect) == 0x2A, "RoadRashGameModifier_SpeedBoost.FireReleaseChargeEffect offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, FOV) == 0x30, "RoadRashGameModifier_SpeedBoost.FOV offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, FOVBlendInCurveName) == 0x38, "RoadRashGameModifier_SpeedBoost.FOVBlendInCurveName offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, FOVBlendInTime) == 0x40, "RoadRashGameModifier_SpeedBoost.FOVBlendInTime offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, FOVBlendOutCurveName) == 0x48, "RoadRashGameModifier_SpeedBoost.FOVBlendOutCurveName offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, FOVBlendOutTime) == 0x50, "RoadRashGameModifier_SpeedBoost.FOVBlendOutTime offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, BlurRadius) == 0x58, "RoadRashGameModifier_SpeedBoost.BlurRadius offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, BlurStart) == 0x60, "RoadRashGameModifier_SpeedBoost.BlurStart offset mismatch");
static_assert(offsetof(RoadRashGameModifier_SpeedBoost, BlurFeather) == 0x68, "RoadRashGameModifier_SpeedBoost.BlurFeather offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
