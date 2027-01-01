#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MazeBuffType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierConfig.h"

#define RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F483BC0)
#define RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F483B60)
#define RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1F483C00)
#define RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET UNITYSDK_OFFSET(0x1F484BF0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18290u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LifeTime = 0x38u;
    static constexpr ::std::size_t kField_Level = 0x3Cu;
    static constexpr ::std::size_t kField_LevelMax = 0x40u;
    static constexpr ::std::size_t kField_IsCountDownAfterBattle = 0x44u;
    static constexpr ::std::size_t kField_ApplyBehaviorFlagBindEffects = 0x45u;
    static constexpr ::std::size_t kField_BehaviorFlagList = 0x48u;
    static constexpr ::std::size_t kField_HolyShieldPriority = 0x50u;
    static constexpr ::std::size_t kField_TickInterval = 0x54u;
    static constexpr ::std::size_t kField_OnInterval = 0x58u;
    static constexpr ::std::size_t kField_OnAdd = 0x60u;
    static constexpr ::std::size_t kField_OnCreate = 0x68u;
    static constexpr ::std::size_t kField_OnDestroy = 0x70u;
    static constexpr ::std::size_t kField_OnStack = 0x78u;
    static constexpr ::std::size_t kField_OnAttack = 0x80u;
    static constexpr ::std::size_t kField_OnBeforeBattle = 0x88u;
    static constexpr ::std::size_t kField_OnAfterBattle = 0x90u;
    static constexpr ::std::size_t kField_OnStage = 0x98u;
    static constexpr ::std::size_t kField_OnUnstage = 0xA0u;
    static constexpr ::std::size_t kField_OnForeGround = 0xA8u;
    static constexpr ::std::size_t kField_OnBackGround = 0xB0u;
    static constexpr ::std::size_t kField_OnStageByStory = 0xB8u;
    static constexpr ::std::size_t kField_OnNpcMonsterCreate = 0xC0u;
    static constexpr ::std::size_t kField_OnTeamLeaderChange = 0xC8u;
    static constexpr ::std::size_t kField_OnBeforeAttack = 0xD0u;
    static constexpr ::std::size_t kField_OnBeAttack = 0xD8u;
    static constexpr ::std::size_t kField_OnModifierAdd = 0xE0u;
    static constexpr ::std::size_t kField_OnModifierRemove = 0xE8u;
    static constexpr ::std::size_t kField_OnOwnerBeKilled = 0xF0u;
    static constexpr ::std::size_t kField_OnAfterLocalPlayerUseSkill = 0xF8u;
    static constexpr ::std::size_t kField_ModifierTaskList = 0x100u;
    static constexpr ::std::size_t kField_OnCounterAttack = 0x108u;
    static constexpr ::std::size_t kField_OnHitHolyShield = 0x110u;
    static constexpr ::std::size_t kField_OnMPChange = 0x118u;
    static constexpr ::std::size_t kField_OnSkillReset = 0x120u;
    static constexpr ::std::size_t kField_OnTransferToFakeAvatar = 0x128u;
    static constexpr ::std::size_t kField_OnTransferFromFakeAvatar = 0x130u;
    static constexpr ::std::size_t kField_OnAfterBuffFullUpdate = 0x138u;
    static constexpr ::std::size_t kField_OnAcceptMoney = 0x140u;
    static constexpr ::std::size_t kField_MazeBuffType = 0x148u;
    static constexpr ::std::size_t kField_OnCustomEvent = 0x150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F483BC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F483B60u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1F483C00u;
    static constexpr ::std::uintptr_t kRva_ContainsBehaviorFlag = 0x1F484BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureModifierConfig_TypeDefinitionIndex = 18290u;
#pragma pack(push, 1)
class AdventureModifierConfig : public ::RPG::GameCore::ModifierConfig {
public:
    ::System::Single LifeTime; // 0x38
    ::System::Int32 Level; // 0x3C
    ::System::Int32 LevelMax; // 0x40
    ::System::Boolean IsCountDownAfterBattle; // 0x44
    ::System::Boolean ApplyBehaviorFlagBindEffects; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::Il2CppArray<::RPG::GameCore::AdventureModifierBehaviorFlag>* BehaviorFlagList; // 0x48
    ::System::Int32 HolyShieldPriority; // 0x50
    ::System::Single TickInterval; // 0x54
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInterval; // 0x58
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAdd; // 0x60
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCreate; // 0x68
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDestroy; // 0x70
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStack; // 0x78
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAttack; // 0x80
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeBattle; // 0x88
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterBattle; // 0x90
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStage; // 0x98
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnUnstage; // 0xA0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnForeGround; // 0xA8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBackGround; // 0xB0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStageByStory; // 0xB8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNpcMonsterCreate; // 0xC0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTeamLeaderChange; // 0xC8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeforeAttack; // 0xD0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnBeAttack; // 0xD8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnModifierAdd; // 0xE0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnModifierRemove; // 0xE8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnOwnerBeKilled; // 0xF0
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterLocalPlayerUseSkill; // 0xF8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ModifierTaskList; // 0x100
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCounterAttack; // 0x108
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnHitHolyShield; // 0x110
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnMPChange; // 0x118
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnSkillReset; // 0x120
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTransferToFakeAvatar; // 0x128
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTransferFromFakeAvatar; // 0x130
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAfterBuffFullUpdate; // 0x138
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnAcceptMoney; // 0x140
    ::RPG::GameCore::MazeBuffType MazeBuffType; // 0x148
    ::std::uint8_t _pad_0x14C[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnCustomEvent; // 0x150
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F483BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifierConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F483B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifierConfig*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1F483C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ContainsBehaviorFlag = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_ContainsBehaviorFlag { static constexpr ::std::uintptr_t rva = 0x1F484BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsBehaviorFlag"; using Fn = Fn_ContainsBehaviorFlag; };
    ::System::Boolean ContainsBehaviorFlag(::RPG::GameCore::AdventureModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureModifierConfig) == 0x158, "AdventureModifierConfig size mismatch");
static_assert(offsetof(AdventureModifierConfig, LifeTime) == 0x38, "AdventureModifierConfig.LifeTime offset mismatch");
static_assert(offsetof(AdventureModifierConfig, Level) == 0x3C, "AdventureModifierConfig.Level offset mismatch");
static_assert(offsetof(AdventureModifierConfig, LevelMax) == 0x40, "AdventureModifierConfig.LevelMax offset mismatch");
static_assert(offsetof(AdventureModifierConfig, IsCountDownAfterBattle) == 0x44, "AdventureModifierConfig.IsCountDownAfterBattle offset mismatch");
static_assert(offsetof(AdventureModifierConfig, ApplyBehaviorFlagBindEffects) == 0x45, "AdventureModifierConfig.ApplyBehaviorFlagBindEffects offset mismatch");
static_assert(offsetof(AdventureModifierConfig, BehaviorFlagList) == 0x48, "AdventureModifierConfig.BehaviorFlagList offset mismatch");
static_assert(offsetof(AdventureModifierConfig, HolyShieldPriority) == 0x50, "AdventureModifierConfig.HolyShieldPriority offset mismatch");
static_assert(offsetof(AdventureModifierConfig, TickInterval) == 0x54, "AdventureModifierConfig.TickInterval offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnInterval) == 0x58, "AdventureModifierConfig.OnInterval offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnAdd) == 0x60, "AdventureModifierConfig.OnAdd offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnCreate) == 0x68, "AdventureModifierConfig.OnCreate offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnDestroy) == 0x70, "AdventureModifierConfig.OnDestroy offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnStack) == 0x78, "AdventureModifierConfig.OnStack offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnAttack) == 0x80, "AdventureModifierConfig.OnAttack offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnBeforeBattle) == 0x88, "AdventureModifierConfig.OnBeforeBattle offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnAfterBattle) == 0x90, "AdventureModifierConfig.OnAfterBattle offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnStage) == 0x98, "AdventureModifierConfig.OnStage offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnUnstage) == 0xA0, "AdventureModifierConfig.OnUnstage offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnForeGround) == 0xA8, "AdventureModifierConfig.OnForeGround offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnBackGround) == 0xB0, "AdventureModifierConfig.OnBackGround offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnStageByStory) == 0xB8, "AdventureModifierConfig.OnStageByStory offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnNpcMonsterCreate) == 0xC0, "AdventureModifierConfig.OnNpcMonsterCreate offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnTeamLeaderChange) == 0xC8, "AdventureModifierConfig.OnTeamLeaderChange offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnBeforeAttack) == 0xD0, "AdventureModifierConfig.OnBeforeAttack offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnBeAttack) == 0xD8, "AdventureModifierConfig.OnBeAttack offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnModifierAdd) == 0xE0, "AdventureModifierConfig.OnModifierAdd offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnModifierRemove) == 0xE8, "AdventureModifierConfig.OnModifierRemove offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnOwnerBeKilled) == 0xF0, "AdventureModifierConfig.OnOwnerBeKilled offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnAfterLocalPlayerUseSkill) == 0xF8, "AdventureModifierConfig.OnAfterLocalPlayerUseSkill offset mismatch");
static_assert(offsetof(AdventureModifierConfig, ModifierTaskList) == 0x100, "AdventureModifierConfig.ModifierTaskList offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnCounterAttack) == 0x108, "AdventureModifierConfig.OnCounterAttack offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnHitHolyShield) == 0x110, "AdventureModifierConfig.OnHitHolyShield offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnMPChange) == 0x118, "AdventureModifierConfig.OnMPChange offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnSkillReset) == 0x120, "AdventureModifierConfig.OnSkillReset offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnTransferToFakeAvatar) == 0x128, "AdventureModifierConfig.OnTransferToFakeAvatar offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnTransferFromFakeAvatar) == 0x130, "AdventureModifierConfig.OnTransferFromFakeAvatar offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnAfterBuffFullUpdate) == 0x138, "AdventureModifierConfig.OnAfterBuffFullUpdate offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnAcceptMoney) == 0x140, "AdventureModifierConfig.OnAcceptMoney offset mismatch");
static_assert(offsetof(AdventureModifierConfig, MazeBuffType) == 0x148, "AdventureModifierConfig.MazeBuffType offset mismatch");
static_assert(offsetof(AdventureModifierConfig, OnCustomEvent) == 0x150, "AdventureModifierConfig.OnCustomEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
