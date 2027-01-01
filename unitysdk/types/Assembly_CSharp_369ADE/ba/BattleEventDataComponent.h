#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterDataComponent.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ep/EPPIFJBJJOO.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFA37DE0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UPDATEGRIDFIGHTENERGYBARSTATE_OFFSET UNITYSDK_OFFSET(0xFA34560)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONSETUPEXTRAPROPERTYANDABILITY_OFFSET UNITYSDK_OFFSET(0xFA34710)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ACTIVEBACKENDRANKLIST_OFFSET UNITYSDK_OFFSET(0xFA34800)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ACTIVEBACKENDEXTRARANKLIST_OFFSET UNITYSDK_OFFSET(0xFA34860)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETULTRACUTIN_OFFSET UNITYSDK_OFFSET(0xFA348C0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_CANHEALHP_OFFSET UNITYSDK_OFFSET(0xFA34960)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TRIGGERULTRACUTIN_OFFSET UNITYSDK_OFFSET(0xFA349D0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TRIGGERALLBLOCKEDBECALLBACKS_OFFSET UNITYSDK_OFFSET(0xFA34A40)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_TRIGGERALLBLOCKEDBECALLBACKS_OFFSET UNITYSDK_OFFSET(0xFA34A50)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_MUTEDARKTEAMMODIFIERADD_OFFSET UNITYSDK_OFFSET(0xFA34A60)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_MUTEDARKTEAMMODIFIERADD_OFFSET UNITYSDK_OFFSET(0xFA34A70)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ONLYALLOWHEALBYSELFORSUMMONER_OFFSET UNITYSDK_OFFSET(0xFA34A80)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_ONLYALLOWHEALBYSELFORSUMMONER_OFFSET UNITYSDK_OFFSET(0xFA34A90)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TRIGGERREDBREAKCALLBACKS_OFFSET UNITYSDK_OFFSET(0xFA34AA0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_TRIGGERREDBREAKCALLBACKS_OFFSET UNITYSDK_OFFSET(0xFA34AB0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TREATASROLEWHENBYCOMPARECHARACTERID_OFFSET UNITYSDK_OFFSET(0xFA34AC0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_TREATASROLEWHENBYCOMPARECHARACTERID_OFFSET UNITYSDK_OFFSET(0xFA34AD0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xFA34AE0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET UNITYSDK_OFFSET(0xFA34B90)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITCOMPONENTBYCHARACTERROWDATA_OFFSET UNITYSDK_OFFSET(0xFA35390)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITBATTLEEVENTCOMPONENT_OFFSET UNITYSDK_OFFSET(0xFA356D0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA35A30)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET UNITYSDK_OFFSET(0xFA35CF0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_RESETBATTLEEVENTPROPERTY_OFFSET UNITYSDK_OFFSET(0xFA35DD0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET UNITYSDK_OFFSET(0xFA36190)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET_2 UNITYSDK_OFFSET(0xFA36580)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GETSUMMONERCHARACTERID_OFFSET UNITYSDK_OFFSET(0xFA36600)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETPROPERTYVALUESFROMENTITY_OFFSET UNITYSDK_OFFSET(0xFA36660)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETPROPERTYVALUESFROMSTAGE_OFFSET UNITYSDK_OFFSET(0xFA36820)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETPROPERTYVALUESFROMOVERRIDEPROPERTYCONFIG_OFFSET UNITYSDK_OFFSET(0xFA370C0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_FULLROWDATA_OFFSET UNITYSDK_OFFSET(0xFA35F40)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETACTIVITYPROPERTIES_OFFSET UNITYSDK_OFFSET(0xFA37230)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITEVENT_OFFSET UNITYSDK_OFFSET(0xFA35810)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UNINITEVENT_OFFSET UNITYSDK_OFFSET(0xFA35B40)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONPREABILITYADD_OFFSET UNITYSDK_OFFSET(0xFA37270)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ISLIFEBINDINGTARGET_OFFSET UNITYSDK_OFFSET(0xFA37310)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONCHARACTERDYING_OFFSET UNITYSDK_OFFSET(0xFA37400)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONBATTLEEVENTDYING_OFFSET UNITYSDK_OFFSET(0xFA37730)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONENTITYDIEEVENT_OFFSET UNITYSDK_OFFSET(0xFA37490)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONCHARACTERREVIVE_OFFSET UNITYSDK_OFFSET(0xFA377C0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONCHARACTERSTAGESTATECHANGE_OFFSET UNITYSDK_OFFSET(0xFA37960)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_BATTLEEVENTCONFIG_OFFSET UNITYSDK_OFFSET(0xFA37A10)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_BATTLEEVENTCONFIG_OFFSET UNITYSDK_OFFSET(0xFA37A20)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_BATTLEEVENTJSONCONFIG_OFFSET UNITYSDK_OFFSET(0xFA373C0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_SOURCECASTER_OFFSET UNITYSDK_OFFSET(0xFA37A30)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_SOURCECASTER_OFFSET UNITYSDK_OFFSET(0xFA37A40)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_HASMODELPREFAB_OFFSET UNITYSDK_OFFSET(0xFA37A50)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_HASLIFE_OFFSET UNITYSDK_OFFSET(0xFA37AF0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_BATTLEEVENTSUBTYPE_OFFSET UNITYSDK_OFFSET(0xFA37BC0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_CREATEPARAMS_OFFSET UNITYSDK_OFFSET(0xFA37C20)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_CREATEPARAMS_OFFSET UNITYSDK_OFFSET(0xFA37C30)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_ROWDATA_OFFSET UNITYSDK_OFFSET(0xFA37C40)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ENERGYBARSTATE_OFFSET UNITYSDK_OFFSET(0xFA37CE0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_PLUGINTBABILITYREF_OFFSET UNITYSDK_OFFSET(0xFA37CF0)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_PLUGINFULLROWDATA_OFFSET UNITYSDK_OFFSET(0xFA37D40)
#define RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_PLUGINENERGYBARSTATE_OFFSET UNITYSDK_OFFSET(0xFA37D90)

namespace RPG::GameCore {
namespace offsets {
struct BattleEventDataComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59244u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__activityPlugin = 0x140u;
    static constexpr ::std::size_t kField_m_CreateParams_k_u_BackingField = 0x148u;
    static constexpr ::std::size_t kField_m_EnergyBarState = 0x150u;
    static constexpr ::std::size_t kField_m_SourceCaster_k_u_BackingField = 0x158u;
    static constexpr ::std::size_t kField_m_BattleEventConfig_k_u_BackingField = 0x160u;
    static constexpr ::std::size_t kField_m_BattleEventRowData = 0x168u;
    static constexpr ::std::size_t kField_m_TBAbilityRef = 0x170u;
    static constexpr ::std::size_t kField_m_TriggerRedBreakCallbacks_k_u_BackingField = 0x178u;
    static constexpr ::std::size_t kField_m_TreatAsRoleWhenByCompareCharacterID_k_u_BackingField = 0x179u;
    static constexpr ::std::size_t kField_m_TriggerUltraCutin = 0x17Au;
    static constexpr ::std::size_t kField_m_TriggerAllBlockedBECallbacks_k_u_BackingField = 0x17Bu;
    static constexpr ::std::size_t kField_BattleEventTotalDamageType = 0x17Cu;
    static constexpr ::std::size_t kField_m_OnlyAllowHealBySelfOrSummoner_k_u_BackingField = 0x180u;
    static constexpr ::std::size_t kField_m_MuteDarkTeamModifierAdd_k_u_BackingField = 0x181u;
    static constexpr ::std::size_t kField_WarningChallengeTurnLeft = 0x184u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA37DE0u;
    static constexpr ::std::uintptr_t kRva_UpdateGridFightEnergyBarState = 0xFA34560u;
    static constexpr ::std::uintptr_t kRva_OnSetupExtraPropertyAndAbility = 0xFA34710u;
    static constexpr ::std::uintptr_t kRva_get_ActiveBackendRankList = 0xFA34800u;
    static constexpr ::std::uintptr_t kRva_get_ActiveBackendExtraRankList = 0xFA34860u;
    static constexpr ::std::uintptr_t kRva_SetUltraCutin = 0xFA348C0u;
    static constexpr ::std::uintptr_t kRva_CanHealHP = 0xFA34960u;
    static constexpr ::std::uintptr_t kRva_get_TriggerUltraCutin = 0xFA349D0u;
    static constexpr ::std::uintptr_t kRva_get_TriggerAllBlockedBECallbacks = 0xFA34A40u;
    static constexpr ::std::uintptr_t kRva_set_TriggerAllBlockedBECallbacks = 0xFA34A50u;
    static constexpr ::std::uintptr_t kRva_get_MuteDarkTeamModifierAdd = 0xFA34A60u;
    static constexpr ::std::uintptr_t kRva_set_MuteDarkTeamModifierAdd = 0xFA34A70u;
    static constexpr ::std::uintptr_t kRva_get_OnlyAllowHealBySelfOrSummoner = 0xFA34A80u;
    static constexpr ::std::uintptr_t kRva_set_OnlyAllowHealBySelfOrSummoner = 0xFA34A90u;
    static constexpr ::std::uintptr_t kRva_get_TriggerRedBreakCallbacks = 0xFA34AA0u;
    static constexpr ::std::uintptr_t kRva_set_TriggerRedBreakCallbacks = 0xFA34AB0u;
    static constexpr ::std::uintptr_t kRva_get_TreatAsRoleWhenByCompareCharacterID = 0xFA34AC0u;
    static constexpr ::std::uintptr_t kRva_set_TreatAsRoleWhenByCompareCharacterID = 0xFA34AD0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xFA34AE0u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_InitBattleCharacterData = 0xFA34B90u;
    static constexpr ::std::uintptr_t kRva_InitComponentByCharacterRowData = 0xFA35390u;
    static constexpr int kSlot_InitComponentByCharacterRowData = 23;
    static constexpr ::std::uintptr_t kRva_InitBattleEventComponent = 0xFA356D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA35A30u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnAbilityCharacterInitialized = 0xFA35CF0u;
    static constexpr int kSlot_OnAbilityCharacterInitialized = 25;
    static constexpr ::std::uintptr_t kRva_ResetBattleEventProperty = 0xFA35DD0u;
    static constexpr ::std::uintptr_t kRva_UpdateEnergyBarState = 0xFA36190u;
    static constexpr int kSlot_UpdateEnergyBarState = 34;
    static constexpr ::std::uintptr_t kRva_UpdateEnergyBarState_2 = 0xFA36580u;
    static constexpr int kSlot_UpdateEnergyBarState_2 = 35;
    static constexpr ::std::uintptr_t kRva_GetSummonerCharacterId = 0xFA36600u;
    static constexpr ::std::uintptr_t kRva_SetPropertyValuesFromEntity = 0xFA36660u;
    static constexpr ::std::uintptr_t kRva_SetPropertyValuesFromStage = 0xFA36820u;
    static constexpr ::std::uintptr_t kRva_SetPropertyValuesFromOverridePropertyConfig = 0xFA370C0u;
    static constexpr ::std::uintptr_t kRva_m_FullRowData = 0xFA35F40u;
    static constexpr ::std::uintptr_t kRva_SetActivityProperties = 0xFA37230u;
    static constexpr ::std::uintptr_t kRva_m_InitEvent = 0xFA35810u;
    static constexpr ::std::uintptr_t kRva_m_UnInitEvent = 0xFA35B40u;
    static constexpr ::std::uintptr_t kRva_m_OnPreAbilityAdd = 0xFA37270u;
    static constexpr ::std::uintptr_t kRva_m_IsLifeBindingTarget = 0xFA37310u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterDying = 0xFA37400u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEventDying = 0xFA37730u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityDieEvent = 0xFA37490u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterRevive = 0xFA377C0u;
    static constexpr ::std::uintptr_t kRva_m_OnCharacterStageStateChange = 0xFA37960u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventConfig = 0xFA37A10u;
    static constexpr ::std::uintptr_t kRva_set_BattleEventConfig = 0xFA37A20u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventJsonConfig = 0xFA373C0u;
    static constexpr ::std::uintptr_t kRva_get_SourceCaster = 0xFA37A30u;
    static constexpr ::std::uintptr_t kRva_set_SourceCaster = 0xFA37A40u;
    static constexpr ::std::uintptr_t kRva_get_HasModelPrefab = 0xFA37A50u;
    static constexpr ::std::uintptr_t kRva_get_HasLife = 0xFA37AF0u;
    static constexpr int kSlot_get_HasLife = 28;
    static constexpr ::std::uintptr_t kRva_get_BattleEventSubType = 0xFA37BC0u;
    static constexpr ::std::uintptr_t kRva_get_CreateParams = 0xFA37C20u;
    static constexpr ::std::uintptr_t kRva_set_CreateParams = 0xFA37C30u;
    static constexpr ::std::uintptr_t kRva_set_RowData = 0xFA37C40u;
    static constexpr int kSlot_set_RowData = 30;
    static constexpr ::std::uintptr_t kRva_get_EnergyBarState = 0xFA37CE0u;
    static constexpr int kSlot_get_EnergyBarState = 33;
    static constexpr ::std::uintptr_t kRva_get_PluginTBAbilityRef = 0xFA37CF0u;
    static constexpr ::std::uintptr_t kRva_PluginFullRowData = 0xFA37D40u;
    static constexpr ::std::uintptr_t kRva_get_PluginEnergyBarState = 0xFA37D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleEventDataComponent_TypeDefinitionIndex = 59244u;
#pragma pack(push, 1)
class BattleEventDataComponent : public ::RPG::GameCore::CharacterDataComponent {
public:
    ::NPKNJAMIKEA* _activityPlugin; // 0x140
    ::FNGAIKFIAAE* m_CreateParams_k_u_BackingField; // 0x148
    ::RPG::GameCore::AvatarEnergyBarState* m_EnergyBarState; // 0x150
    ::RPG::GameCore::GameEntity* m_SourceCaster_k_u_BackingField; // 0x158
    ::RPG::GameCore::BattleEventRow* m_BattleEventConfig_k_u_BackingField; // 0x160
    ::RPG::GameCore::BattleEventRowData* m_BattleEventRowData; // 0x168
    ::RPG::GameCore::TurnBasedAbilityComponent* m_TBAbilityRef; // 0x170
    ::System::Boolean m_TriggerRedBreakCallbacks_k_u_BackingField; // 0x178
    ::System::Boolean m_TreatAsRoleWhenByCompareCharacterID_k_u_BackingField; // 0x179
    ::System::Boolean m_TriggerUltraCutin; // 0x17A
    ::System::Boolean m_TriggerAllBlockedBECallbacks_k_u_BackingField; // 0x17B
    ::RPG::GameCore::TeamType BattleEventTotalDamageType; // 0x17C
    ::System::Boolean m_OnlyAllowHealBySelfOrSummoner_k_u_BackingField; // 0x180
    ::System::Boolean m_MuteDarkTeamModifierAdd_k_u_BackingField; // 0x181
    ::std::uint8_t _pad_0x182[0x2];
    ::System::UInt32 WarningChallengeTurnLeft; // 0x184
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA37DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGridFightEnergyBarState = ::System::Void (*)(void*, ::EPPIFJBJJOO, const ::MethodInfo*);
    struct Hook_UpdateGridFightEnergyBarState { static constexpr ::std::uintptr_t rva = 0xFA34560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGridFightEnergyBarState"; using Fn = Fn_UpdateGridFightEnergyBarState; };
    ::System::Void UpdateGridFightEnergyBarState(::EPPIFJBJJOO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UPDATEGRIDFIGHTENERGYBARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPPIFJBJJOO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UPDATEGRIDFIGHTENERGYBARSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnSetupExtraPropertyAndAbility = ::System::Void (*)(void*, ::LHHEGNEBMLN*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnSetupExtraPropertyAndAbility { static constexpr ::std::uintptr_t rva = 0xFA34710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSetupExtraPropertyAndAbility"; using Fn = Fn_OnSetupExtraPropertyAndAbility; };
    ::System::Void OnSetupExtraPropertyAndAbility(::LHHEGNEBMLN* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONSETUPEXTRAPROPERTYANDABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LHHEGNEBMLN*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONSETUPEXTRAPROPERTYANDABILITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ActiveBackendRankList = ::Il2CppList<::RPG::GameCore::GridFightRoleBackendRankConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveBackendRankList { static constexpr ::std::uintptr_t rva = 0xFA34800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveBackendRankList"; using Fn = Fn_get_ActiveBackendRankList; };
    ::Il2CppList<::RPG::GameCore::GridFightRoleBackendRankConfigRow*>* get_ActiveBackendRankList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ACTIVEBACKENDRANKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GridFightRoleBackendRankConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ACTIVEBACKENDRANKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveBackendExtraRankList = ::Il2CppList<::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveBackendExtraRankList { static constexpr ::std::uintptr_t rva = 0xFA34860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveBackendExtraRankList"; using Fn = Fn_get_ActiveBackendExtraRankList; };
    ::Il2CppList<::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow*>* get_ActiveBackendExtraRankList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ACTIVEBACKENDEXTRARANKLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GridFightRoleBackendExtraRankConfigRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ACTIVEBACKENDEXTRARANKLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUltraCutin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUltraCutin { static constexpr ::std::uintptr_t rva = 0xFA348C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUltraCutin"; using Fn = Fn_SetUltraCutin; };
    ::System::Void SetUltraCutin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETULTRACUTIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETULTRACUTIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanHealHP = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CanHealHP { static constexpr ::std::uintptr_t rva = 0xFA34960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanHealHP"; using Fn = Fn_CanHealHP; };
    ::System::Boolean CanHealHP(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_CANHEALHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_CANHEALHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerUltraCutin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerUltraCutin { static constexpr ::std::uintptr_t rva = 0xFA349D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerUltraCutin"; using Fn = Fn_get_TriggerUltraCutin; };
    ::System::Boolean get_TriggerUltraCutin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TRIGGERULTRACUTIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TRIGGERULTRACUTIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerAllBlockedBECallbacks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerAllBlockedBECallbacks { static constexpr ::std::uintptr_t rva = 0xFA34A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerAllBlockedBECallbacks"; using Fn = Fn_get_TriggerAllBlockedBECallbacks; };
    ::System::Boolean get_TriggerAllBlockedBECallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TRIGGERALLBLOCKEDBECALLBACKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TRIGGERALLBLOCKEDBECALLBACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerAllBlockedBECallbacks = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TriggerAllBlockedBECallbacks { static constexpr ::std::uintptr_t rva = 0xFA34A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerAllBlockedBECallbacks"; using Fn = Fn_set_TriggerAllBlockedBECallbacks; };
    ::System::Void set_TriggerAllBlockedBECallbacks(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_TRIGGERALLBLOCKEDBECALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_TRIGGERALLBLOCKEDBECALLBACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MuteDarkTeamModifierAdd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuteDarkTeamModifierAdd { static constexpr ::std::uintptr_t rva = 0xFA34A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuteDarkTeamModifierAdd"; using Fn = Fn_get_MuteDarkTeamModifierAdd; };
    ::System::Boolean get_MuteDarkTeamModifierAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_MUTEDARKTEAMMODIFIERADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_MUTEDARKTEAMMODIFIERADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MuteDarkTeamModifierAdd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MuteDarkTeamModifierAdd { static constexpr ::std::uintptr_t rva = 0xFA34A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MuteDarkTeamModifierAdd"; using Fn = Fn_set_MuteDarkTeamModifierAdd; };
    ::System::Void set_MuteDarkTeamModifierAdd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_MUTEDARKTEAMMODIFIERADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_MUTEDARKTEAMMODIFIERADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnlyAllowHealBySelfOrSummoner = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnlyAllowHealBySelfOrSummoner { static constexpr ::std::uintptr_t rva = 0xFA34A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnlyAllowHealBySelfOrSummoner"; using Fn = Fn_get_OnlyAllowHealBySelfOrSummoner; };
    ::System::Boolean get_OnlyAllowHealBySelfOrSummoner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ONLYALLOWHEALBYSELFORSUMMONER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ONLYALLOWHEALBYSELFORSUMMONER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnlyAllowHealBySelfOrSummoner = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_OnlyAllowHealBySelfOrSummoner { static constexpr ::std::uintptr_t rva = 0xFA34A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnlyAllowHealBySelfOrSummoner"; using Fn = Fn_set_OnlyAllowHealBySelfOrSummoner; };
    ::System::Void set_OnlyAllowHealBySelfOrSummoner(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_ONLYALLOWHEALBYSELFORSUMMONER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_ONLYALLOWHEALBYSELFORSUMMONER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TriggerRedBreakCallbacks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerRedBreakCallbacks { static constexpr ::std::uintptr_t rva = 0xFA34AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerRedBreakCallbacks"; using Fn = Fn_get_TriggerRedBreakCallbacks; };
    ::System::Boolean get_TriggerRedBreakCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TRIGGERREDBREAKCALLBACKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TRIGGERREDBREAKCALLBACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriggerRedBreakCallbacks = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TriggerRedBreakCallbacks { static constexpr ::std::uintptr_t rva = 0xFA34AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriggerRedBreakCallbacks"; using Fn = Fn_set_TriggerRedBreakCallbacks; };
    ::System::Void set_TriggerRedBreakCallbacks(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_TRIGGERREDBREAKCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_TRIGGERREDBREAKCALLBACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TreatAsRoleWhenByCompareCharacterID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TreatAsRoleWhenByCompareCharacterID { static constexpr ::std::uintptr_t rva = 0xFA34AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TreatAsRoleWhenByCompareCharacterID"; using Fn = Fn_get_TreatAsRoleWhenByCompareCharacterID; };
    ::System::Boolean get_TreatAsRoleWhenByCompareCharacterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TREATASROLEWHENBYCOMPARECHARACTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_TREATASROLEWHENBYCOMPARECHARACTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TreatAsRoleWhenByCompareCharacterID = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TreatAsRoleWhenByCompareCharacterID { static constexpr ::std::uintptr_t rva = 0xFA34AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TreatAsRoleWhenByCompareCharacterID"; using Fn = Fn_set_TreatAsRoleWhenByCompareCharacterID; };
    ::System::Void set_TreatAsRoleWhenByCompareCharacterID(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_TREATASROLEWHENBYCOMPARECHARACTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_TREATASROLEWHENBYCOMPARECHARACTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xFA34AE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_InitBattleCharacterData = ::System::Void (*)(void*, ::FNGAIKFIAAE*, const ::MethodInfo*);
    struct Hook_InitBattleCharacterData { static constexpr ::std::uintptr_t rva = 0xFA34B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBattleCharacterData"; using Fn = Fn_InitBattleCharacterData; };
    ::System::Void InitBattleCharacterData(::FNGAIKFIAAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNGAIKFIAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitComponentByCharacterRowData = ::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_InitComponentByCharacterRowData { static constexpr ::std::uintptr_t rva = 0xFA35390u; static constexpr int slot = 23; static constexpr ::std::string_view name = "InitComponentByCharacterRowData"; using Fn = Fn_InitComponentByCharacterRowData; };
    ::System::Void InitComponentByCharacterRowData(::RPG::GameCore::ICharacterRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITCOMPONENTBYCHARACTERROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITCOMPONENTBYCHARACTERROWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitComponentByCharacterRowData(::RPG::GameCore::ICharacterRowData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_InitBattleEventComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitBattleEventComponent { static constexpr ::std::uintptr_t rva = 0xFA356D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitBattleEventComponent"; using Fn = Fn_InitBattleEventComponent; };
    ::System::Void InitBattleEventComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITBATTLEEVENTCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITBATTLEEVENTCOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA35A30u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnAbilityCharacterInitialized = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_OnAbilityCharacterInitialized { static constexpr ::std::uintptr_t rva = 0xFA35CF0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnAbilityCharacterInitialized"; using Fn = Fn_OnAbilityCharacterInitialized; };
    ::System::Void OnAbilityCharacterInitialized(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAbilityCharacterInitialized(::RPG::GameCore::TurnBasedAbilityComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_ResetBattleEventProperty = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ResetBattleEventProperty { static constexpr ::std::uintptr_t rva = 0xFA35DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetBattleEventProperty"; using Fn = Fn_ResetBattleEventProperty; };
    ::System::Void ResetBattleEventProperty(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_RESETBATTLEEVENTPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_RESETBATTLEEVENTPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateEnergyBarState = ::System::Void (*)(void*, ::EPPIFJBJJOO, const ::MethodInfo*);
    struct Hook_UpdateEnergyBarState { static constexpr ::std::uintptr_t rva = 0xFA36190u; static constexpr int slot = 34; static constexpr ::std::string_view name = "UpdateEnergyBarState"; using Fn = Fn_UpdateEnergyBarState; };
    ::System::Void UpdateEnergyBarState(::EPPIFJBJJOO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPPIFJBJJOO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateEnergyBarState(::EPPIFJBJJOO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_UpdateEnergyBarState_2 = ::System::Void (*)(void*, ::RPG::GameCore::AvatarEnergyBarState*, const ::MethodInfo*);
    struct Hook_UpdateEnergyBarState_2 { static constexpr ::std::uintptr_t rva = 0xFA36580u; static constexpr int slot = 35; static constexpr ::std::string_view name = "UpdateEnergyBarState"; using Fn = Fn_UpdateEnergyBarState_2; };
    ::System::Void UpdateEnergyBarState_2(::RPG::GameCore::AvatarEnergyBarState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateEnergyBarState_2(::RPG::GameCore::AvatarEnergyBarState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_GetSummonerCharacterId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSummonerCharacterId { static constexpr ::std::uintptr_t rva = 0xFA36600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSummonerCharacterId"; using Fn = Fn_GetSummonerCharacterId; };
    ::System::UInt32 GetSummonerCharacterId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GETSUMMONERCHARACTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GETSUMMONERCHARACTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPropertyValuesFromEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetPropertyValuesFromEntity { static constexpr ::std::uintptr_t rva = 0xFA36660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropertyValuesFromEntity"; using Fn = Fn_SetPropertyValuesFromEntity; };
    ::System::Void SetPropertyValuesFromEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETPROPERTYVALUESFROMENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETPROPERTYVALUESFROMENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPropertyValuesFromStage = ::System::Void (*)(void*, ::RPG::GameCore::StageRow*, const ::MethodInfo*);
    struct Hook_SetPropertyValuesFromStage { static constexpr ::std::uintptr_t rva = 0xFA36820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropertyValuesFromStage"; using Fn = Fn_SetPropertyValuesFromStage; };
    ::System::Void SetPropertyValuesFromStage(::RPG::GameCore::StageRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETPROPERTYVALUESFROMSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETPROPERTYVALUESFROMSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPropertyValuesFromOverridePropertyConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPropertyValuesFromOverridePropertyConfig { static constexpr ::std::uintptr_t rva = 0xFA370C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropertyValuesFromOverridePropertyConfig"; using Fn = Fn_SetPropertyValuesFromOverridePropertyConfig; };
    ::System::Void SetPropertyValuesFromOverridePropertyConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETPROPERTYVALUESFROMOVERRIDEPROPERTYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETPROPERTYVALUESFROMOVERRIDEPROPERTYCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FullRowData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FullRowData { static constexpr ::std::uintptr_t rva = 0xFA35F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FullRowData"; using Fn = Fn_m_FullRowData; };
    ::System::Void m_FullRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_FULLROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_FULLROWDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetActivityProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetActivityProperties { static constexpr ::std::uintptr_t rva = 0xFA37230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActivityProperties"; using Fn = Fn_SetActivityProperties; };
    ::System::Void SetActivityProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETACTIVITYPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SETACTIVITYPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEvent { static constexpr ::std::uintptr_t rva = 0xFA35810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEvent"; using Fn = Fn_m_InitEvent; };
    ::System::Void m_InitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_INITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitEvent { static constexpr ::std::uintptr_t rva = 0xFA35B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitEvent"; using Fn = Fn_m_UnInitEvent; };
    ::System::Void m_UnInitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UNINITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_UNINITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPreAbilityAdd = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnPreAbilityAdd { static constexpr ::std::uintptr_t rva = 0xFA37270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPreAbilityAdd"; using Fn = Fn_m_OnPreAbilityAdd; };
    ::System::Void m_OnPreAbilityAdd(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONPREABILITYADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONPREABILITYADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsLifeBindingTarget = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_IsLifeBindingTarget { static constexpr ::std::uintptr_t rva = 0xFA37310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsLifeBindingTarget"; using Fn = Fn_m_IsLifeBindingTarget; };
    ::System::Boolean m_IsLifeBindingTarget(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ISLIFEBINDINGTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ISLIFEBINDINGTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterDying = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnCharacterDying { static constexpr ::std::uintptr_t rva = 0xFA37400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterDying"; using Fn = Fn_m_OnCharacterDying; };
    ::System::Void m_OnCharacterDying(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONCHARACTERDYING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONCHARACTERDYING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEventDying = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnBattleEventDying { static constexpr ::std::uintptr_t rva = 0xFA37730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEventDying"; using Fn = Fn_m_OnBattleEventDying; };
    ::System::Void m_OnBattleEventDying(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONBATTLEEVENTDYING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONBATTLEEVENTDYING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityDieEvent = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnEntityDieEvent { static constexpr ::std::uintptr_t rva = 0xFA37490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityDieEvent"; using Fn = Fn_m_OnEntityDieEvent; };
    ::System::Void m_OnEntityDieEvent(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONENTITYDIEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONENTITYDIEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterRevive = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnCharacterRevive { static constexpr ::std::uintptr_t rva = 0xFA377C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterRevive"; using Fn = Fn_m_OnCharacterRevive; };
    ::System::Void m_OnCharacterRevive(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONCHARACTERREVIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONCHARACTERREVIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCharacterStageStateChange = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnCharacterStageStateChange { static constexpr ::std::uintptr_t rva = 0xFA37960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCharacterStageStateChange"; using Fn = Fn_m_OnCharacterStageStateChange; };
    ::System::Void m_OnCharacterStageStateChange(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONCHARACTERSTAGESTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_ONCHARACTERSTAGESTATECHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_BattleEventConfig = ::RPG::GameCore::BattleEventRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventConfig { static constexpr ::std::uintptr_t rva = 0xFA37A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventConfig"; using Fn = Fn_get_BattleEventConfig; };
    ::RPG::GameCore::BattleEventRow* get_BattleEventConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_BATTLEEVENTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleEventRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_BATTLEEVENTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleEventConfig = ::System::Void (*)(void*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*);
    struct Hook_set_BattleEventConfig { static constexpr ::std::uintptr_t rva = 0xFA37A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleEventConfig"; using Fn = Fn_set_BattleEventConfig; };
    ::System::Void set_BattleEventConfig(::RPG::GameCore::BattleEventRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_BATTLEEVENTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleEventRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_BATTLEEVENTCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleEventJsonConfig = ::RPG::GameCore::BattleEventConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventJsonConfig { static constexpr ::std::uintptr_t rva = 0xFA373C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventJsonConfig"; using Fn = Fn_get_BattleEventJsonConfig; };
    ::RPG::GameCore::BattleEventConfig* get_BattleEventJsonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_BATTLEEVENTJSONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleEventConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_BATTLEEVENTJSONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceCaster = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceCaster { static constexpr ::std::uintptr_t rva = 0xFA37A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceCaster"; using Fn = Fn_get_SourceCaster; };
    ::RPG::GameCore::GameEntity* get_SourceCaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_SOURCECASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_SOURCECASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceCaster = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_SourceCaster { static constexpr ::std::uintptr_t rva = 0xFA37A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceCaster"; using Fn = Fn_set_SourceCaster; };
    ::System::Void set_SourceCaster(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_SOURCECASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_SOURCECASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasModelPrefab = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasModelPrefab { static constexpr ::std::uintptr_t rva = 0xFA37A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasModelPrefab"; using Fn = Fn_get_HasModelPrefab; };
    ::System::Boolean get_HasModelPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_HASMODELPREFAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_HASMODELPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasLife = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLife { static constexpr ::std::uintptr_t rva = 0xFA37AF0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_HasLife"; using Fn = Fn_get_HasLife; };
    ::System::Boolean get_HasLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_HASLIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_HASLIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasLife() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_BattleEventSubType = ::RPG::GameCore::BattleEventEntitySubType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventSubType { static constexpr ::std::uintptr_t rva = 0xFA37BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventSubType"; using Fn = Fn_get_BattleEventSubType; };
    ::RPG::GameCore::BattleEventEntitySubType get_BattleEventSubType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_BATTLEEVENTSUBTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleEventEntitySubType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_BATTLEEVENTSUBTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CreateParams = ::FNGAIKFIAAE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateParams { static constexpr ::std::uintptr_t rva = 0xFA37C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateParams"; using Fn = Fn_get_CreateParams; };
    ::FNGAIKFIAAE* get_CreateParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_CREATEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNGAIKFIAAE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_CREATEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CreateParams = ::System::Void (*)(void*, ::FNGAIKFIAAE*, const ::MethodInfo*);
    struct Hook_set_CreateParams { static constexpr ::std::uintptr_t rva = 0xFA37C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreateParams"; using Fn = Fn_set_CreateParams; };
    ::System::Void set_CreateParams(::FNGAIKFIAAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_CREATEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNGAIKFIAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_CREATEPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_RowData = ::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_set_RowData { static constexpr ::std::uintptr_t rva = 0xFA37C40u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_RowData"; using Fn = Fn_set_RowData; };
    ::System::Void set_RowData(::RPG::GameCore::ICharacterRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_ROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_SET_ROWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RowData(::RPG::GameCore::ICharacterRowData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_EnergyBarState = ::RPG::GameCore::AvatarEnergyBarState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyBarState { static constexpr ::std::uintptr_t rva = 0xFA37CE0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_EnergyBarState"; using Fn = Fn_get_EnergyBarState; };
    ::RPG::GameCore::AvatarEnergyBarState* get_EnergyBarState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ENERGYBARSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarEnergyBarState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_ENERGYBARSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarEnergyBarState* CallVirtual_get_EnergyBarState() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarEnergyBarState*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_PluginTBAbilityRef = ::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PluginTBAbilityRef { static constexpr ::std::uintptr_t rva = 0xFA37CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PluginTBAbilityRef"; using Fn = Fn_get_PluginTBAbilityRef; };
    ::RPG::GameCore::TurnBasedAbilityComponent* get_PluginTBAbilityRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_PLUGINTBABILITYREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedAbilityComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_PLUGINTBABILITYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PluginFullRowData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PluginFullRowData { static constexpr ::std::uintptr_t rva = 0xFA37D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PluginFullRowData"; using Fn = Fn_PluginFullRowData; };
    ::System::Void PluginFullRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_PLUGINFULLROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_PLUGINFULLROWDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PluginEnergyBarState = ::RPG::GameCore::AvatarEnergyBarState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PluginEnergyBarState { static constexpr ::std::uintptr_t rva = 0xFA37D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PluginEnergyBarState"; using Fn = Fn_get_PluginEnergyBarState; };
    ::RPG::GameCore::AvatarEnergyBarState* get_PluginEnergyBarState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_PLUGINENERGYBARSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarEnergyBarState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEVENTDATACOMPONENT_GET_PLUGINENERGYBARSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleEventDataComponent) == 0x188, "BattleEventDataComponent size mismatch");
static_assert(offsetof(BattleEventDataComponent, _activityPlugin) == 0x140, "BattleEventDataComponent._activityPlugin offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_CreateParams_k_u_BackingField) == 0x148, "BattleEventDataComponent.m_CreateParams_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_EnergyBarState) == 0x150, "BattleEventDataComponent.m_EnergyBarState offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_SourceCaster_k_u_BackingField) == 0x158, "BattleEventDataComponent.m_SourceCaster_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_BattleEventConfig_k_u_BackingField) == 0x160, "BattleEventDataComponent.m_BattleEventConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_BattleEventRowData) == 0x168, "BattleEventDataComponent.m_BattleEventRowData offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_TBAbilityRef) == 0x170, "BattleEventDataComponent.m_TBAbilityRef offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_TriggerRedBreakCallbacks_k_u_BackingField) == 0x178, "BattleEventDataComponent.m_TriggerRedBreakCallbacks_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_TreatAsRoleWhenByCompareCharacterID_k_u_BackingField) == 0x179, "BattleEventDataComponent.m_TreatAsRoleWhenByCompareCharacterID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_TriggerUltraCutin) == 0x17A, "BattleEventDataComponent.m_TriggerUltraCutin offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_TriggerAllBlockedBECallbacks_k_u_BackingField) == 0x17B, "BattleEventDataComponent.m_TriggerAllBlockedBECallbacks_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleEventDataComponent, BattleEventTotalDamageType) == 0x17C, "BattleEventDataComponent.BattleEventTotalDamageType offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_OnlyAllowHealBySelfOrSummoner_k_u_BackingField) == 0x180, "BattleEventDataComponent.m_OnlyAllowHealBySelfOrSummoner_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleEventDataComponent, m_MuteDarkTeamModifierAdd_k_u_BackingField) == 0x181, "BattleEventDataComponent.m_MuteDarkTeamModifierAdd_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleEventDataComponent, WarningChallengeTurnLeft) == 0x184, "BattleEventDataComponent.WarningChallengeTurnLeft offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
