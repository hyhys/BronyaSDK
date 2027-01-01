#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D7F60)
#define RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D7F30)
#define RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D7F70)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameAbility_Ultimate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10597u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveSpeed = 0x18u;
    static constexpr ::std::size_t kField_MoveDuration = 0x20u;
    static constexpr ::std::size_t kField_EnergyDecreaseSpeed = 0x28u;
    static constexpr ::std::size_t kField_ChargeInterruptMinEnergyPercent = 0x30u;
    static constexpr ::std::size_t kField_AdditionalMoveSpeedAttributeName = 0x38u;
    static constexpr ::std::size_t kField_AdditionalMoveDurationAttributeName = 0x40u;
    static constexpr ::std::size_t kField_CenterLerpDuration = 0x48u;
    static constexpr ::std::size_t kField_CenterLerpCurveName = 0x50u;
    static constexpr ::std::size_t kField_SpeedLerpDuration = 0x58u;
    static constexpr ::std::size_t kField_SpeedLerpCurveName = 0x60u;
    static constexpr ::std::size_t kField_EnhanceQTEToggleName = 0x68u;
    static constexpr ::std::size_t kField_EnhanceQTEModifierName = 0x70u;
    static constexpr ::std::size_t kField_TaskUnlock = 0x78u;
    static constexpr ::std::size_t kField_FOV = 0x80u;
    static constexpr ::std::size_t kField_FOVDuration = 0x88u;
    static constexpr ::std::size_t kField_FOVBlendInCurveName = 0x90u;
    static constexpr ::std::size_t kField_FOVBlendInTime = 0x98u;
    static constexpr ::std::size_t kField_FOVBlendOutCurveName = 0xA0u;
    static constexpr ::std::size_t kField_FOVBlendOutTime = 0xA8u;
    static constexpr ::std::size_t kField_BlurRadius = 0xB0u;
    static constexpr ::std::size_t kField_BlurStart = 0xB8u;
    static constexpr ::std::size_t kField_BlurFeather = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D7F60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D7F30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D7F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameAbility_Ultimate_TypeDefinitionIndex = 10597u;
#pragma pack(push, 1)
class RoadRashGameAbility_Ultimate : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::RPG::GameCore::FixPoint MoveSpeed; // 0x18
    ::RPG::GameCore::FixPoint MoveDuration; // 0x20
    ::RPG::GameCore::FixPoint EnergyDecreaseSpeed; // 0x28
    ::RPG::GameCore::FixPoint ChargeInterruptMinEnergyPercent; // 0x30
    ::System::String* AdditionalMoveSpeedAttributeName; // 0x38
    ::System::String* AdditionalMoveDurationAttributeName; // 0x40
    ::RPG::GameCore::FixPoint CenterLerpDuration; // 0x48
    ::System::String* CenterLerpCurveName; // 0x50
    ::RPG::GameCore::FixPoint SpeedLerpDuration; // 0x58
    ::System::String* SpeedLerpCurveName; // 0x60
    ::System::String* EnhanceQTEToggleName; // 0x68
    ::System::String* EnhanceQTEModifierName; // 0x70
    ::System::String* TaskUnlock; // 0x78
    ::RPG::GameCore::FixPoint FOV; // 0x80
    ::RPG::GameCore::FixPoint FOVDuration; // 0x88
    ::System::String* FOVBlendInCurveName; // 0x90
    ::RPG::GameCore::FixPoint FOVBlendInTime; // 0x98
    ::System::String* FOVBlendOutCurveName; // 0xA0
    ::RPG::GameCore::FixPoint FOVBlendOutTime; // 0xA8
    ::RPG::GameCore::FixPoint BlurRadius; // 0xB0
    ::RPG::GameCore::FixPoint BlurStart; // 0xB8
    ::RPG::GameCore::FixPoint BlurFeather; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Ultimate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_Ultimate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Ultimate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Ultimate*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_Ultimate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Ultimate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_ULTIMATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameAbility_Ultimate) == 0xC8, "RoadRashGameAbility_Ultimate size mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, MoveSpeed) == 0x18, "RoadRashGameAbility_Ultimate.MoveSpeed offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, MoveDuration) == 0x20, "RoadRashGameAbility_Ultimate.MoveDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, EnergyDecreaseSpeed) == 0x28, "RoadRashGameAbility_Ultimate.EnergyDecreaseSpeed offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, ChargeInterruptMinEnergyPercent) == 0x30, "RoadRashGameAbility_Ultimate.ChargeInterruptMinEnergyPercent offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, AdditionalMoveSpeedAttributeName) == 0x38, "RoadRashGameAbility_Ultimate.AdditionalMoveSpeedAttributeName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, AdditionalMoveDurationAttributeName) == 0x40, "RoadRashGameAbility_Ultimate.AdditionalMoveDurationAttributeName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, CenterLerpDuration) == 0x48, "RoadRashGameAbility_Ultimate.CenterLerpDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, CenterLerpCurveName) == 0x50, "RoadRashGameAbility_Ultimate.CenterLerpCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, SpeedLerpDuration) == 0x58, "RoadRashGameAbility_Ultimate.SpeedLerpDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, SpeedLerpCurveName) == 0x60, "RoadRashGameAbility_Ultimate.SpeedLerpCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, EnhanceQTEToggleName) == 0x68, "RoadRashGameAbility_Ultimate.EnhanceQTEToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, EnhanceQTEModifierName) == 0x70, "RoadRashGameAbility_Ultimate.EnhanceQTEModifierName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, TaskUnlock) == 0x78, "RoadRashGameAbility_Ultimate.TaskUnlock offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, FOV) == 0x80, "RoadRashGameAbility_Ultimate.FOV offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, FOVDuration) == 0x88, "RoadRashGameAbility_Ultimate.FOVDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, FOVBlendInCurveName) == 0x90, "RoadRashGameAbility_Ultimate.FOVBlendInCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, FOVBlendInTime) == 0x98, "RoadRashGameAbility_Ultimate.FOVBlendInTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, FOVBlendOutCurveName) == 0xA0, "RoadRashGameAbility_Ultimate.FOVBlendOutCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, FOVBlendOutTime) == 0xA8, "RoadRashGameAbility_Ultimate.FOVBlendOutTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, BlurRadius) == 0xB0, "RoadRashGameAbility_Ultimate.BlurRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, BlurStart) == 0xB8, "RoadRashGameAbility_Ultimate.BlurStart offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Ultimate, BlurFeather) == 0xC0, "RoadRashGameAbility_Ultimate.BlurFeather offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
