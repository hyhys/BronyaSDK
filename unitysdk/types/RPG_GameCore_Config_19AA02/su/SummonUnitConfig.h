#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SUMMONUNITCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC95AA0)
#define RPG_GAMECORE_SUMMONUNITCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC94FB0)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18394u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupConfigName = 0x10u;
    static constexpr ::std::size_t kField_ConfigEntityPath = 0x18u;
    static constexpr ::std::size_t kField_TickLodTemplateName = 0x20u;
    static constexpr ::std::size_t kField_ResidentEffects = 0x28u;
    static constexpr ::std::size_t kField_ResidentBlockBasedEffect = 0x30u;
    static constexpr ::std::size_t kField_ShoesType = 0x38u;
    static constexpr ::std::size_t kField_ShowShadow = 0x40u;
    static constexpr ::std::size_t kField_ColliderIsTrigger = 0x41u;
    static constexpr ::std::size_t kField_AcceptMoneyTrigger = 0x42u;
    static constexpr ::std::size_t kField_AttachPoint = 0x48u;
    static constexpr ::std::size_t kField_LocalPosition = 0x50u;
    static constexpr ::std::size_t kField_LocalRotation = 0x5Cu;
    static constexpr ::std::size_t kField_Duration = 0x68u;
    static constexpr ::std::size_t kField_FadeoutTime = 0x70u;
    static constexpr ::std::size_t kField_FadeoutAnim = 0x78u;
    static constexpr ::std::size_t kField_ExtraDitherRadius = 0x80u;
    static constexpr ::std::size_t kField_OnCreate = 0x88u;
    static constexpr ::std::size_t kField_OnDestroy = 0x90u;
    static constexpr ::std::size_t kField_OnBeReplaced = 0x98u;
    static constexpr ::std::size_t kField_OnHide = 0xA0u;
    static constexpr ::std::size_t kField_OnShow = 0xA8u;
    static constexpr ::std::size_t kField_OnGroundInvalid = 0xB0u;
    static constexpr ::std::size_t kField_OnResetPos = 0xB8u;
    static constexpr ::std::size_t kField_OnSummonerGroundMove = 0xC0u;
    static constexpr ::std::size_t kField_OnAcceptMoney = 0xC8u;
    static constexpr ::std::size_t kField_AnimConfig = 0xD0u;
    static constexpr ::std::size_t kField_TriggerConfig = 0xD8u;
    static constexpr ::std::size_t kField_MoveConfig = 0xE0u;
    static constexpr ::std::size_t kField_AIConfig = 0xE8u;
    static constexpr ::std::size_t kField_SkillConfig = 0xF0u;
    static constexpr ::std::size_t kField_BeAttackConfig = 0xF8u;
    static constexpr ::std::size_t kField_GatherConfig = 0x100u;
    static constexpr ::std::size_t kField_MiscConfig = 0x108u;
    static constexpr ::std::size_t kField_DynamicValues = 0x110u;
    static constexpr ::std::size_t kField_ResidentEffectKey = 0x118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC95AA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC94FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitConfig_TypeDefinitionIndex = 18394u;
#pragma pack(push, 1)
class SummonUnitConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* GroupConfigName; // 0x10
    ::System::String* ConfigEntityPath; // 0x18
    ::System::String* TickLodTemplateName; // 0x20
    ::Il2CppArray<::RPG::GameCore::TriggerEffect*>* ResidentEffects; // 0x28
    ::RPG::GameCore::SummonUnitBlockBasedEffect* ResidentBlockBasedEffect; // 0x30
    ::System::String* ShoesType; // 0x38
    ::System::Boolean ShowShadow; // 0x40
    ::System::Boolean ColliderIsTrigger; // 0x41
    ::System::Boolean AcceptMoneyTrigger; // 0x42
    ::std::uint8_t _pad_0x43[0x5];
    ::System::String* AttachPoint; // 0x48
    ::RPG::MVector3 LocalPosition; // 0x50
    ::RPG::MVector3 LocalRotation; // 0x5C
    ::RPG::GameCore::DynamicFloat* Duration; // 0x68
    ::System::Single FadeoutTime; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::System::String* FadeoutAnim; // 0x78
    ::System::Single ExtraDitherRadius; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCreate; // 0x88
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDestroy; // 0x90
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeReplaced; // 0x98
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnHide; // 0xA0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnShow; // 0xA8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnGroundInvalid; // 0xB0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnResetPos; // 0xB8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSummonerGroundMove; // 0xC0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAcceptMoney; // 0xC8
    ::RPG::GameCore::SummonUnitCharacterAnimConfig* AnimConfig; // 0xD0
    ::RPG::GameCore::SummonUnitTriggerConfig* TriggerConfig; // 0xD8
    ::RPG::GameCore::SummonUnitMoveConfig* MoveConfig; // 0xE0
    ::RPG::GameCore::SummonUnitAIConfig* AIConfig; // 0xE8
    ::RPG::GameCore::SummonUnitSkillConfig* SkillConfig; // 0xF0
    ::RPG::GameCore::SummonUnitBeAttackConfig* BeAttackConfig; // 0xF8
    ::RPG::GameCore::SummonUnitGatherConfig* GatherConfig; // 0x100
    ::RPG::GameCore::SummonUnitMiscConfig* MiscConfig; // 0x108
    ::ENEIHJJPNPI* DynamicValues; // 0x110
    ::Il2CppArray<::System::String*>* ResidentEffectKey; // 0x118
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC95AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC94FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitConfig) == 0x120, "SummonUnitConfig size mismatch");
static_assert(offsetof(SummonUnitConfig, GroupConfigName) == 0x10, "SummonUnitConfig.GroupConfigName offset mismatch");
static_assert(offsetof(SummonUnitConfig, ConfigEntityPath) == 0x18, "SummonUnitConfig.ConfigEntityPath offset mismatch");
static_assert(offsetof(SummonUnitConfig, TickLodTemplateName) == 0x20, "SummonUnitConfig.TickLodTemplateName offset mismatch");
static_assert(offsetof(SummonUnitConfig, ResidentEffects) == 0x28, "SummonUnitConfig.ResidentEffects offset mismatch");
static_assert(offsetof(SummonUnitConfig, ResidentBlockBasedEffect) == 0x30, "SummonUnitConfig.ResidentBlockBasedEffect offset mismatch");
static_assert(offsetof(SummonUnitConfig, ShoesType) == 0x38, "SummonUnitConfig.ShoesType offset mismatch");
static_assert(offsetof(SummonUnitConfig, ShowShadow) == 0x40, "SummonUnitConfig.ShowShadow offset mismatch");
static_assert(offsetof(SummonUnitConfig, ColliderIsTrigger) == 0x41, "SummonUnitConfig.ColliderIsTrigger offset mismatch");
static_assert(offsetof(SummonUnitConfig, AcceptMoneyTrigger) == 0x42, "SummonUnitConfig.AcceptMoneyTrigger offset mismatch");
static_assert(offsetof(SummonUnitConfig, AttachPoint) == 0x48, "SummonUnitConfig.AttachPoint offset mismatch");
static_assert(offsetof(SummonUnitConfig, LocalPosition) == 0x50, "SummonUnitConfig.LocalPosition offset mismatch");
static_assert(offsetof(SummonUnitConfig, LocalRotation) == 0x5C, "SummonUnitConfig.LocalRotation offset mismatch");
static_assert(offsetof(SummonUnitConfig, Duration) == 0x68, "SummonUnitConfig.Duration offset mismatch");
static_assert(offsetof(SummonUnitConfig, FadeoutTime) == 0x70, "SummonUnitConfig.FadeoutTime offset mismatch");
static_assert(offsetof(SummonUnitConfig, FadeoutAnim) == 0x78, "SummonUnitConfig.FadeoutAnim offset mismatch");
static_assert(offsetof(SummonUnitConfig, ExtraDitherRadius) == 0x80, "SummonUnitConfig.ExtraDitherRadius offset mismatch");
static_assert(offsetof(SummonUnitConfig, OnCreate) == 0x88, "SummonUnitConfig.OnCreate offset mismatch");
static_assert(offsetof(SummonUnitConfig, OnDestroy) == 0x90, "SummonUnitConfig.OnDestroy offset mismatch");
static_assert(offsetof(SummonUnitConfig, OnBeReplaced) == 0x98, "SummonUnitConfig.OnBeReplaced offset mismatch");
static_assert(offsetof(SummonUnitConfig, OnHide) == 0xA0, "SummonUnitConfig.OnHide offset mismatch");
static_assert(offsetof(SummonUnitConfig, OnShow) == 0xA8, "SummonUnitConfig.OnShow offset mismatch");
static_assert(offsetof(SummonUnitConfig, OnGroundInvalid) == 0xB0, "SummonUnitConfig.OnGroundInvalid offset mismatch");
static_assert(offsetof(SummonUnitConfig, OnResetPos) == 0xB8, "SummonUnitConfig.OnResetPos offset mismatch");
static_assert(offsetof(SummonUnitConfig, OnSummonerGroundMove) == 0xC0, "SummonUnitConfig.OnSummonerGroundMove offset mismatch");
static_assert(offsetof(SummonUnitConfig, OnAcceptMoney) == 0xC8, "SummonUnitConfig.OnAcceptMoney offset mismatch");
static_assert(offsetof(SummonUnitConfig, AnimConfig) == 0xD0, "SummonUnitConfig.AnimConfig offset mismatch");
static_assert(offsetof(SummonUnitConfig, TriggerConfig) == 0xD8, "SummonUnitConfig.TriggerConfig offset mismatch");
static_assert(offsetof(SummonUnitConfig, MoveConfig) == 0xE0, "SummonUnitConfig.MoveConfig offset mismatch");
static_assert(offsetof(SummonUnitConfig, AIConfig) == 0xE8, "SummonUnitConfig.AIConfig offset mismatch");
static_assert(offsetof(SummonUnitConfig, SkillConfig) == 0xF0, "SummonUnitConfig.SkillConfig offset mismatch");
static_assert(offsetof(SummonUnitConfig, BeAttackConfig) == 0xF8, "SummonUnitConfig.BeAttackConfig offset mismatch");
static_assert(offsetof(SummonUnitConfig, GatherConfig) == 0x100, "SummonUnitConfig.GatherConfig offset mismatch");
static_assert(offsetof(SummonUnitConfig, MiscConfig) == 0x108, "SummonUnitConfig.MiscConfig offset mismatch");
static_assert(offsetof(SummonUnitConfig, DynamicValues) == 0x110, "SummonUnitConfig.DynamicValues offset mismatch");
static_assert(offsetof(SummonUnitConfig, ResidentEffectKey) == 0x118, "SummonUnitConfig.ResidentEffectKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
