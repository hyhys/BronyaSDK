#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEABILITY_SLAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D6A30)
#define RPG_CLIENT_ROADRASHGAMEABILITY_SLAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D6A00)
#define RPG_CLIENT_ROADRASHGAMEABILITY_SLAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D6A40)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameAbility_Slam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10595u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RequireCastTime = 0x18u;
    static constexpr ::std::size_t kField_Config = 0x20u;
    static constexpr ::std::size_t kField_Lv2Config = 0x28u;
    static constexpr ::std::size_t kField_Lv3Config = 0x30u;
    static constexpr ::std::size_t kField_Lv4Config = 0x38u;
    static constexpr ::std::size_t kField_ImpactModifierToggleName = 0x40u;
    static constexpr ::std::size_t kField_ImpactSpeedModifier = 0x48u;
    static constexpr ::std::size_t kField_LV2ToggleName = 0x50u;
    static constexpr ::std::size_t kField_LV3ToggleName = 0x58u;
    static constexpr ::std::size_t kField_LV3VisualToggleName = 0x60u;
    static constexpr ::std::size_t kField_LV4ToggleName = 0x68u;
    static constexpr ::std::size_t kField_ImpactTriggerToggleName = 0x70u;
    static constexpr ::std::size_t kField_ImpactTriggerModifierName = 0x78u;
    static constexpr ::std::size_t kField_TaskUnlock = 0x80u;
    static constexpr ::std::size_t kField_EnhanceImpactSpeedModifierToggleName = 0x88u;
    static constexpr ::std::size_t kField_SlamTargetSpeedClampRatio = 0x90u;
    static constexpr ::std::size_t kField_FOV = 0x98u;
    static constexpr ::std::size_t kField_FOVDuration = 0xA0u;
    static constexpr ::std::size_t kField_FOVBlendInCurveName = 0xA8u;
    static constexpr ::std::size_t kField_FOVBlendInTime = 0xB0u;
    static constexpr ::std::size_t kField_FOVBlendOutCurveName = 0xB8u;
    static constexpr ::std::size_t kField_FOVBlendOutTime = 0xC0u;
    static constexpr ::std::size_t kField_BlurRadius = 0xC8u;
    static constexpr ::std::size_t kField_BlurStart = 0xD0u;
    static constexpr ::std::size_t kField_BlurFeather = 0xD8u;
    static constexpr ::std::size_t kField_ImpactFOV = 0xE0u;
    static constexpr ::std::size_t kField_ImpactFOVDuration = 0xE8u;
    static constexpr ::std::size_t kField_ImpactFOVBlendInCurveName = 0xF0u;
    static constexpr ::std::size_t kField_ImpactFOVBlendInTime = 0xF8u;
    static constexpr ::std::size_t kField_ImpactFOVBlendOutCurveName = 0x100u;
    static constexpr ::std::size_t kField_ImpactFOVBlendOutTime = 0x108u;
    static constexpr ::std::size_t kField_ImpactBlurRadius = 0x110u;
    static constexpr ::std::size_t kField_ImpactBlurStart = 0x118u;
    static constexpr ::std::size_t kField_ImpactBlurFeather = 0x120u;
    static constexpr ::std::size_t kField_ImpactBlurDuration = 0x128u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D6A30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D6A00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D6A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameAbility_Slam_TypeDefinitionIndex = 10595u;
#pragma pack(push, 1)
class RoadRashGameAbility_Slam : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::RPG::GameCore::FixPoint RequireCastTime; // 0x18
    ::RPG::Client::RoadRashGameAbility_SlamParams* Config; // 0x20
    ::RPG::Client::RoadRashGameAbility_SlamParams* Lv2Config; // 0x28
    ::RPG::Client::RoadRashGameAbility_SlamParams* Lv3Config; // 0x30
    ::RPG::Client::RoadRashGameAbility_SlamParams* Lv4Config; // 0x38
    ::System::String* ImpactModifierToggleName; // 0x40
    ::Il2CppArray<::RPG::Client::RoadRashGameAbilityValueModifer*>* ImpactSpeedModifier; // 0x48
    ::System::String* LV2ToggleName; // 0x50
    ::System::String* LV3ToggleName; // 0x58
    ::System::String* LV3VisualToggleName; // 0x60
    ::System::String* LV4ToggleName; // 0x68
    ::System::String* ImpactTriggerToggleName; // 0x70
    ::System::String* ImpactTriggerModifierName; // 0x78
    ::System::String* TaskUnlock; // 0x80
    ::System::String* EnhanceImpactSpeedModifierToggleName; // 0x88
    ::RPG::GameCore::FixPoint SlamTargetSpeedClampRatio; // 0x90
    ::RPG::GameCore::FixPoint FOV; // 0x98
    ::RPG::GameCore::FixPoint FOVDuration; // 0xA0
    ::System::String* FOVBlendInCurveName; // 0xA8
    ::RPG::GameCore::FixPoint FOVBlendInTime; // 0xB0
    ::System::String* FOVBlendOutCurveName; // 0xB8
    ::RPG::GameCore::FixPoint FOVBlendOutTime; // 0xC0
    ::RPG::GameCore::FixPoint BlurRadius; // 0xC8
    ::RPG::GameCore::FixPoint BlurStart; // 0xD0
    ::RPG::GameCore::FixPoint BlurFeather; // 0xD8
    ::RPG::GameCore::FixPoint ImpactFOV; // 0xE0
    ::RPG::GameCore::FixPoint ImpactFOVDuration; // 0xE8
    ::System::String* ImpactFOVBlendInCurveName; // 0xF0
    ::RPG::GameCore::FixPoint ImpactFOVBlendInTime; // 0xF8
    ::System::String* ImpactFOVBlendOutCurveName; // 0x100
    ::RPG::GameCore::FixPoint ImpactFOVBlendOutTime; // 0x108
    ::RPG::GameCore::FixPoint ImpactBlurRadius; // 0x110
    ::RPG::GameCore::FixPoint ImpactBlurStart; // 0x118
    ::RPG::GameCore::FixPoint ImpactBlurFeather; // 0x120
    ::RPG::GameCore::FixPoint ImpactBlurDuration; // 0x128
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_SLAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_SLAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Slam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_Slam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_SLAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Slam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_SLAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Slam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbility_Slam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITY_SLAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbility_Slam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITY_SLAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameAbility_Slam) == 0x130, "RoadRashGameAbility_Slam size mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, RequireCastTime) == 0x18, "RoadRashGameAbility_Slam.RequireCastTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, Config) == 0x20, "RoadRashGameAbility_Slam.Config offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, Lv2Config) == 0x28, "RoadRashGameAbility_Slam.Lv2Config offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, Lv3Config) == 0x30, "RoadRashGameAbility_Slam.Lv3Config offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, Lv4Config) == 0x38, "RoadRashGameAbility_Slam.Lv4Config offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactModifierToggleName) == 0x40, "RoadRashGameAbility_Slam.ImpactModifierToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactSpeedModifier) == 0x48, "RoadRashGameAbility_Slam.ImpactSpeedModifier offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, LV2ToggleName) == 0x50, "RoadRashGameAbility_Slam.LV2ToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, LV3ToggleName) == 0x58, "RoadRashGameAbility_Slam.LV3ToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, LV3VisualToggleName) == 0x60, "RoadRashGameAbility_Slam.LV3VisualToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, LV4ToggleName) == 0x68, "RoadRashGameAbility_Slam.LV4ToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactTriggerToggleName) == 0x70, "RoadRashGameAbility_Slam.ImpactTriggerToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactTriggerModifierName) == 0x78, "RoadRashGameAbility_Slam.ImpactTriggerModifierName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, TaskUnlock) == 0x80, "RoadRashGameAbility_Slam.TaskUnlock offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, EnhanceImpactSpeedModifierToggleName) == 0x88, "RoadRashGameAbility_Slam.EnhanceImpactSpeedModifierToggleName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, SlamTargetSpeedClampRatio) == 0x90, "RoadRashGameAbility_Slam.SlamTargetSpeedClampRatio offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, FOV) == 0x98, "RoadRashGameAbility_Slam.FOV offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, FOVDuration) == 0xA0, "RoadRashGameAbility_Slam.FOVDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, FOVBlendInCurveName) == 0xA8, "RoadRashGameAbility_Slam.FOVBlendInCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, FOVBlendInTime) == 0xB0, "RoadRashGameAbility_Slam.FOVBlendInTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, FOVBlendOutCurveName) == 0xB8, "RoadRashGameAbility_Slam.FOVBlendOutCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, FOVBlendOutTime) == 0xC0, "RoadRashGameAbility_Slam.FOVBlendOutTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, BlurRadius) == 0xC8, "RoadRashGameAbility_Slam.BlurRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, BlurStart) == 0xD0, "RoadRashGameAbility_Slam.BlurStart offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, BlurFeather) == 0xD8, "RoadRashGameAbility_Slam.BlurFeather offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactFOV) == 0xE0, "RoadRashGameAbility_Slam.ImpactFOV offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactFOVDuration) == 0xE8, "RoadRashGameAbility_Slam.ImpactFOVDuration offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactFOVBlendInCurveName) == 0xF0, "RoadRashGameAbility_Slam.ImpactFOVBlendInCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactFOVBlendInTime) == 0xF8, "RoadRashGameAbility_Slam.ImpactFOVBlendInTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactFOVBlendOutCurveName) == 0x100, "RoadRashGameAbility_Slam.ImpactFOVBlendOutCurveName offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactFOVBlendOutTime) == 0x108, "RoadRashGameAbility_Slam.ImpactFOVBlendOutTime offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactBlurRadius) == 0x110, "RoadRashGameAbility_Slam.ImpactBlurRadius offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactBlurStart) == 0x118, "RoadRashGameAbility_Slam.ImpactBlurStart offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactBlurFeather) == 0x120, "RoadRashGameAbility_Slam.ImpactBlurFeather offset mismatch");
static_assert(offsetof(RoadRashGameAbility_Slam, ImpactBlurDuration) == 0x128, "RoadRashGameAbility_Slam.ImpactBlurDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
