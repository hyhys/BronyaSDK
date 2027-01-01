#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterDataComponent.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ep/EPPIFJBJJOO.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_AVATARDATACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFA1A070)
#define RPG_GAMECORE_AVATARDATACOMPONENT_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA23360)
#define RPG_GAMECORE_AVATARDATACOMPONENT_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xFA1A100)
#define RPG_GAMECORE_AVATARDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET UNITYSDK_OFFSET(0xFA1A1E0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET UNITYSDK_OFFSET(0xFA1ADE0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_RESETAVATARPROPERTY_OFFSET UNITYSDK_OFFSET(0xFA1B9F0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA1EF10)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GETCHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xFA1F0C0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_INITEVENT_OFFSET UNITYSDK_OFFSET(0xFA1CB00)
#define RPG_GAMECORE_AVATARDATACOMPONENT_UNINITEVENT_OFFSET UNITYSDK_OFFSET(0xFA1EFF0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SETUPINITIALABILITY_OFFSET UNITYSDK_OFFSET(0xFA1F300)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SETUPSKILLTREEABILITY_OFFSET UNITYSDK_OFFSET(0xFA1F380)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SETUPRANKCONFIGABILITY_OFFSET UNITYSDK_OFFSET(0xFA1F640)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SETUPEXRANKCONFIGABILITY_OFFSET UNITYSDK_OFFSET(0xFA1FCB0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SETUPEQUIPMENTABILITY_OFFSET UNITYSDK_OFFSET(0xFA20320)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SETUPEQUIPMENTADDEDPROPERTY_OFFSET UNITYSDK_OFFSET(0xFA1E920)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SETUPTRIALPLAYERABILITY_OFFSET UNITYSDK_OFFSET(0xFA20740)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SETUPOVERRIDEPROPERTY_OFFSET UNITYSDK_OFFSET(0xFA1CBD0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SETUPRELICABILITY_OFFSET UNITYSDK_OFFSET(0xFA20540)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SETUPAETHERDIVIDEPASSIVEABILITY_OFFSET UNITYSDK_OFFSET(0xFA20880)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GETBATTLEEQUIPMENTDATA_OFFSET UNITYSDK_OFFSET(0xFA1CFE0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GETBATTLERELICMODULE_OFFSET UNITYSDK_OFFSET(0xFA1EB30)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GETAETHERDIVIDEPASSIVESKILLLIST_OFFSET UNITYSDK_OFFSET(0xFA21250)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GETSKILLTREEROWBYTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFA212B0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GETRANKCONFIGROWBYTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFA21400)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GETREALEQUIPMENTSKILLPARAMS_OFFSET UNITYSDK_OFFSET(0xFA21550)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GETREALEQUIPMENTSKILLNAME_OFFSET UNITYSDK_OFFSET(0xFA210B0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_ONPREABILITYADD_OFFSET UNITYSDK_OFFSET(0xFA216F0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_ONENTITYREVIVE_OFFSET UNITYSDK_OFFSET(0xFA21790)
#define RPG_GAMECORE_AVATARDATACOMPONENT_RESETSKILLTREEANDRELATEDPROPERTY_OFFSET UNITYSDK_OFFSET(0xFA1EB90)
#define RPG_GAMECORE_AVATARDATACOMPONENT_FILLDYNAMICVALUES_OFFSET UNITYSDK_OFFSET(0xFA1CD90)
#define RPG_GAMECORE_AVATARDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET UNITYSDK_OFFSET(0xFA21910)
#define RPG_GAMECORE_AVATARDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET_2 UNITYSDK_OFFSET(0xFA220F0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_UPDATESUMMONERENERGYBARSTATE_OFFSET UNITYSDK_OFFSET(0xFA22220)
#define RPG_GAMECORE_AVATARDATACOMPONENT_UPDATESUMMONERENERGYBARSTATE_OFFSET_2 UNITYSDK_OFFSET(0xFA223D0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GETEQUIPMENT_OFFSET UNITYSDK_OFFSET(0xFA224C0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SETSHOWAVATARPANEL_OFFSET UNITYSDK_OFFSET(0xFA22810)
#define RPG_GAMECORE_AVATARDATACOMPONENT_TRYSETPLAYFADEINANIM_OFFSET UNITYSDK_OFFSET(0xFA22B80)
#define RPG_GAMECORE_AVATARDATACOMPONENT_ONAVATARPANELPLAYFADEINANIM_OFFSET UNITYSDK_OFFSET(0xFA22BD0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_ENHANCEDID_OFFSET UNITYSDK_OFFSET(0xFA22C20)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_HASLIFE_OFFSET UNITYSDK_OFFSET(0xFA22C50)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_AVATARROWDATA_OFFSET UNITYSDK_OFFSET(0xFA22C60)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_GRIDFIGHTROWWRAP_OFFSET UNITYSDK_OFFSET(0xFA22C70)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SET_ROWDATA_OFFSET UNITYSDK_OFFSET(0xFA22CE0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_CREATEPARAMS_OFFSET UNITYSDK_OFFSET(0xFA22D70)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISSPECIALAVATAR_OFFSET UNITYSDK_OFFSET(0xFA22D80)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISTRIALPLAYER_OFFSET UNITYSDK_OFFSET(0xFA22DB0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISFAKEAVATAR_OFFSET UNITYSDK_OFFSET(0xFA22E70)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_SPECIALAVATARTYPE_OFFSET UNITYSDK_OFFSET(0xFA22E10)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISASSISTANTAVATAR_OFFSET UNITYSDK_OFFSET(0xFA22ED0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISAETHERDIVIDE_OFFSET UNITYSDK_OFFSET(0xFA22F00)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_AETHERDIVIDESPIRITLINEUPTYPE_OFFSET UNITYSDK_OFFSET(0xFA23050)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISAETHERDIVIDETRIAL_OFFSET UNITYSDK_OFFSET(0xFA230B0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_WORLDLEVEL_OFFSET UNITYSDK_OFFSET(0xFA23110)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_TOTALPOWER_OFFSET UNITYSDK_OFFSET(0xFA23170)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_ULTRASKILLCONFIG_OFFSET UNITYSDK_OFFSET(0xFA231D0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_ULTRASKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFA23230)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_ENERGYBARSTATE_OFFSET UNITYSDK_OFFSET(0xFA232C0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_SUMMONERENERGYBARSTATE_OFFSET UNITYSDK_OFFSET(0xFA232D0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SET_SHOWAVATARPANEL_OFFSET UNITYSDK_OFFSET(0xFA232E0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_SHOWAVATARPANEL_OFFSET UNITYSDK_OFFSET(0xFA232F0)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SET_DISABLEULTRABTNBYSHOWAVATARPANEL_OFFSET UNITYSDK_OFFSET(0xFA23300)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_DISABLEULTRABTNBYSHOWAVATARPANEL_OFFSET UNITYSDK_OFFSET(0xFA23310)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SET_PLAYFADEINANIM_OFFSET UNITYSDK_OFFSET(0xFA23320)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_PLAYFADEINANIM_OFFSET UNITYSDK_OFFSET(0xFA23330)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GET_SERVANTINHERITANCEMANAGER_OFFSET UNITYSDK_OFFSET(0xFA23340)
#define RPG_GAMECORE_AVATARDATACOMPONENT_SET_SERVANTINHERITANCEMANAGER_OFFSET UNITYSDK_OFFSET(0xFA23350)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GETEQUIPMENT_G_GETEQUIPMENTFROMAVATARDATA_34_0_OFFSET UNITYSDK_OFFSET(0xFA22800)
#define RPG_GAMECORE_AVATARDATACOMPONENT_GETEQUIPMENT_G_GETEQUIPMENTFROMLINEUPDATA_34_1_OFFSET UNITYSDK_OFFSET(0xFA226E0)

namespace RPG::GameCore {
namespace offsets {
struct AvatarDataComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59239u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__activityPlugin = 0x140u;
    static constexpr ::std::size_t kField_m_ShowAvatarPanelParams = 0x148u;
    static constexpr ::std::size_t kField_m_ServantInheritanceManager_k_u_BackingField = 0x150u;
    static constexpr ::std::size_t kField_m_TBAbilityRef = 0x158u;
    static constexpr ::std::size_t kField_m_EnergyBarState = 0x160u;
    static constexpr ::std::size_t kField_m_AvatarRowData = 0x168u;
    static constexpr ::std::size_t kField_m_SummonerEnergyBarState = 0x170u;
    static constexpr ::std::size_t kField_m_CreateParams = 0x178u;
    static constexpr ::std::size_t kField_m_DisableUltraBtnByShowAvatarPanel_k_u_BackingField = 0x180u;
    static constexpr ::std::size_t kField_m_ShowAvatarPanel_k_u_BackingField = 0x181u;
    static constexpr ::std::size_t kField_m_PlayFadeInAnim_k_u_BackingField = 0x182u;
    static constexpr ::std::uint32_t kStatic_m_NeedRecordSnapshotProperties = 0x5B950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA1A070u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA23360u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xFA1A100u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_InitBattleCharacterData = 0xFA1A1E0u;
    static constexpr int kSlot_InitBattleCharacterData = 26;
    static constexpr ::std::uintptr_t kRva_OnAbilityCharacterInitialized = 0xFA1ADE0u;
    static constexpr int kSlot_OnAbilityCharacterInitialized = 25;
    static constexpr ::std::uintptr_t kRva_ResetAvatarProperty = 0xFA1B9F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA1EF10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GetCharacterName = 0xFA1F0C0u;
    static constexpr int kSlot_GetCharacterName = 24;
    static constexpr ::std::uintptr_t kRva_m_InitEvent = 0xFA1CB00u;
    static constexpr ::std::uintptr_t kRva_m_UnInitEvent = 0xFA1EFF0u;
    static constexpr ::std::uintptr_t kRva_SetupInitialAbility = 0xFA1F300u;
    static constexpr ::std::uintptr_t kRva_m_SetupSkillTreeAbility = 0xFA1F380u;
    static constexpr ::std::uintptr_t kRva_m_SetupRankConfigAbility = 0xFA1F640u;
    static constexpr ::std::uintptr_t kRva_m_SetupExRankConfigAbility = 0xFA1FCB0u;
    static constexpr ::std::uintptr_t kRva_m_SetupEquipmentAbility = 0xFA20320u;
    static constexpr ::std::uintptr_t kRva_m_SetupEquipmentAddedProperty = 0xFA1E920u;
    static constexpr ::std::uintptr_t kRva_m_SetupTrialPlayerAbility = 0xFA20740u;
    static constexpr ::std::uintptr_t kRva_m_SetupOverrideProperty = 0xFA1CBD0u;
    static constexpr ::std::uintptr_t kRva_m_SetupRelicAbility = 0xFA20540u;
    static constexpr ::std::uintptr_t kRva_m_SetupAetherDividePassiveAbility = 0xFA20880u;
    static constexpr ::std::uintptr_t kRva_GetBattleEquipmentData = 0xFA1CFE0u;
    static constexpr ::std::uintptr_t kRva_GetBattleRelicModule = 0xFA1EB30u;
    static constexpr ::std::uintptr_t kRva_GetAetherDividePassiveSkillList = 0xFA21250u;
    static constexpr ::std::uintptr_t kRva_GetSkillTreeRowByTriggerKey = 0xFA212B0u;
    static constexpr ::std::uintptr_t kRva_GetRankConfigRowByTriggerKey = 0xFA21400u;
    static constexpr ::std::uintptr_t kRva_GetRealEquipmentSkillParams = 0xFA21550u;
    static constexpr ::std::uintptr_t kRva_GetRealEquipmentSkillName = 0xFA210B0u;
    static constexpr ::std::uintptr_t kRva_m_OnPreAbilityAdd = 0xFA216F0u;
    static constexpr ::std::uintptr_t kRva_m_OnEntityRevive = 0xFA21790u;
    static constexpr ::std::uintptr_t kRva_m_ResetSkillTreeAndRelatedProperty = 0xFA1EB90u;
    static constexpr ::std::uintptr_t kRva_m_FillDynamicValues = 0xFA1CD90u;
    static constexpr ::std::uintptr_t kRva_UpdateEnergyBarState = 0xFA21910u;
    static constexpr int kSlot_UpdateEnergyBarState = 34;
    static constexpr ::std::uintptr_t kRva_UpdateEnergyBarState_2 = 0xFA220F0u;
    static constexpr int kSlot_UpdateEnergyBarState_2 = 35;
    static constexpr ::std::uintptr_t kRva_UpdateSummonerEnergyBarState = 0xFA22220u;
    static constexpr int kSlot_UpdateSummonerEnergyBarState = 37;
    static constexpr ::std::uintptr_t kRva_UpdateSummonerEnergyBarState_2 = 0xFA223D0u;
    static constexpr int kSlot_UpdateSummonerEnergyBarState_2 = 38;
    static constexpr ::std::uintptr_t kRva_GetEquipment = 0xFA224C0u;
    static constexpr ::std::uintptr_t kRva_SetShowAvatarPanel = 0xFA22810u;
    static constexpr ::std::uintptr_t kRva_TrySetPlayFadeInAnim = 0xFA22B80u;
    static constexpr ::std::uintptr_t kRva_OnAvatarPanelPlayFadeInAnim = 0xFA22BD0u;
    static constexpr ::std::uintptr_t kRva_get_EnhancedID = 0xFA22C20u;
    static constexpr ::std::uintptr_t kRva_get_HasLife = 0xFA22C50u;
    static constexpr int kSlot_get_HasLife = 28;
    static constexpr ::std::uintptr_t kRva_get_AvatarRowData = 0xFA22C60u;
    static constexpr ::std::uintptr_t kRva_get_GridFightRowWrap = 0xFA22C70u;
    static constexpr ::std::uintptr_t kRva_set_RowData = 0xFA22CE0u;
    static constexpr int kSlot_set_RowData = 30;
    static constexpr ::std::uintptr_t kRva_get_CreateParams = 0xFA22D70u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialAvatar = 0xFA22D80u;
    static constexpr ::std::uintptr_t kRva_get_IsTrialPlayer = 0xFA22DB0u;
    static constexpr ::std::uintptr_t kRva_get_IsFakeAvatar = 0xFA22E70u;
    static constexpr ::std::uintptr_t kRva_get_SpecialAvatarType = 0xFA22E10u;
    static constexpr ::std::uintptr_t kRva_get_IsAssistantAvatar = 0xFA22ED0u;
    static constexpr ::std::uintptr_t kRva_get_IsAetherDivide = 0xFA22F00u;
    static constexpr ::std::uintptr_t kRva_get_AetherDivideSpiritLineupType = 0xFA23050u;
    static constexpr ::std::uintptr_t kRva_get_IsAetherDivideTrial = 0xFA230B0u;
    static constexpr ::std::uintptr_t kRva_get_WorldLevel = 0xFA23110u;
    static constexpr ::std::uintptr_t kRva_get_TotalPower = 0xFA23170u;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillConfig = 0xFA231D0u;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillType = 0xFA23230u;
    static constexpr ::std::uintptr_t kRva_get_EnergyBarState = 0xFA232C0u;
    static constexpr int kSlot_get_EnergyBarState = 33;
    static constexpr ::std::uintptr_t kRva_get_SummonerEnergyBarState = 0xFA232D0u;
    static constexpr int kSlot_get_SummonerEnergyBarState = 36;
    static constexpr ::std::uintptr_t kRva_set_ShowAvatarPanel = 0xFA232E0u;
    static constexpr ::std::uintptr_t kRva_get_ShowAvatarPanel = 0xFA232F0u;
    static constexpr ::std::uintptr_t kRva_set_DisableUltraBtnByShowAvatarPanel = 0xFA23300u;
    static constexpr ::std::uintptr_t kRva_get_DisableUltraBtnByShowAvatarPanel = 0xFA23310u;
    static constexpr ::std::uintptr_t kRva_set_PlayFadeInAnim = 0xFA23320u;
    static constexpr ::std::uintptr_t kRva_get_PlayFadeInAnim = 0xFA23330u;
    static constexpr ::std::uintptr_t kRva_get_ServantInheritanceManager = 0xFA23340u;
    static constexpr ::std::uintptr_t kRva_set_ServantInheritanceManager = 0xFA23350u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipment_g_u_GetEquipmentFromAvatarData_34_0 = 0xFA22800u;
    static constexpr ::std::uintptr_t kRva_m_GetEquipment_g_u_GetEquipmentFromLineupData_34_1 = 0xFA226E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarDataComponent_TypeDefinitionIndex = 59239u;
#pragma pack(push, 1)
class AvatarDataComponent : public ::RPG::GameCore::CharacterDataComponent {
public:
    ::ADILGMDJEJF* _activityPlugin; // 0x140
    ::Il2CppDictionary<::System::String*, ::GKBBAJNDAMA*>* m_ShowAvatarPanelParams; // 0x148
    ::KKBFAHODODN* m_ServantInheritanceManager_k_u_BackingField; // 0x150
    ::RPG::GameCore::TurnBasedAbilityComponent* m_TBAbilityRef; // 0x158
    ::RPG::GameCore::AvatarEnergyBarState* m_EnergyBarState; // 0x160
    ::RPG::GameCore::AvatarRowData* m_AvatarRowData; // 0x168
    ::AFICLLPMPJO* m_SummonerEnergyBarState; // 0x170
    ::DLIBCMNBLGF* m_CreateParams; // 0x178
    ::System::Boolean m_DisableUltraBtnByShowAvatarPanel_k_u_BackingField; // 0x180
    ::System::Boolean m_ShowAvatarPanel_k_u_BackingField; // 0x181
    ::System::Boolean m_PlayFadeInAnim_k_u_BackingField; // 0x182
    ::std::uint8_t _tail_pad_0x183[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::AbilityProperty>** StaticGet_m_NeedRecordSnapshotProperties() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::AbilityProperty>**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarDataComponent_TypeDefinitionIndex, 0x5B950u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA1A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA23360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xFA1A100u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_InitBattleCharacterData = ::System::Void (*)(void*, ::HLHIKGINAHB*, const ::MethodInfo*);
    struct Hook_InitBattleCharacterData { static constexpr ::std::uintptr_t rva = 0xFA1A1E0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "InitBattleCharacterData"; using Fn = Fn_InitBattleCharacterData; };
    ::System::Void InitBattleCharacterData(::HLHIKGINAHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLHIKGINAHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitBattleCharacterData(::HLHIKGINAHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_OnAbilityCharacterInitialized = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_OnAbilityCharacterInitialized { static constexpr ::std::uintptr_t rva = 0xFA1ADE0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnAbilityCharacterInitialized"; using Fn = Fn_OnAbilityCharacterInitialized; };
    ::System::Void OnAbilityCharacterInitialized(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAbilityCharacterInitialized(::RPG::GameCore::TurnBasedAbilityComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_ResetAvatarProperty = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ResetAvatarProperty { static constexpr ::std::uintptr_t rva = 0xFA1B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAvatarProperty"; using Fn = Fn_ResetAvatarProperty; };
    ::System::Void ResetAvatarProperty(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_RESETAVATARPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_RESETAVATARPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA1EF10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetCharacterName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCharacterName { static constexpr ::std::uintptr_t rva = 0xFA1F0C0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetCharacterName"; using Fn = Fn_GetCharacterName; };
    ::System::String* GetCharacterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GETCHARACTERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GETCHARACTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetCharacterName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_InitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEvent { static constexpr ::std::uintptr_t rva = 0xFA1CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEvent"; using Fn = Fn_m_InitEvent; };
    ::System::Void m_InitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_INITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_INITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitEvent { static constexpr ::std::uintptr_t rva = 0xFA1EFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitEvent"; using Fn = Fn_m_UnInitEvent; };
    ::System::Void m_UnInitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_UNINITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_UNINITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupInitialAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupInitialAbility { static constexpr ::std::uintptr_t rva = 0xFA1F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupInitialAbility"; using Fn = Fn_SetupInitialAbility; };
    ::System::Void SetupInitialAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SETUPINITIALABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SETUPINITIALABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupSkillTreeAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupSkillTreeAbility { static constexpr ::std::uintptr_t rva = 0xFA1F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupSkillTreeAbility"; using Fn = Fn_m_SetupSkillTreeAbility; };
    ::System::Void m_SetupSkillTreeAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SETUPSKILLTREEABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SETUPSKILLTREEABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupRankConfigAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupRankConfigAbility { static constexpr ::std::uintptr_t rva = 0xFA1F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupRankConfigAbility"; using Fn = Fn_m_SetupRankConfigAbility; };
    ::System::Void m_SetupRankConfigAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SETUPRANKCONFIGABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SETUPRANKCONFIGABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupExRankConfigAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupExRankConfigAbility { static constexpr ::std::uintptr_t rva = 0xFA1FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupExRankConfigAbility"; using Fn = Fn_m_SetupExRankConfigAbility; };
    ::System::Void m_SetupExRankConfigAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SETUPEXRANKCONFIGABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SETUPEXRANKCONFIGABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupEquipmentAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupEquipmentAbility { static constexpr ::std::uintptr_t rva = 0xFA20320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupEquipmentAbility"; using Fn = Fn_m_SetupEquipmentAbility; };
    ::System::Void m_SetupEquipmentAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SETUPEQUIPMENTABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SETUPEQUIPMENTABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupEquipmentAddedProperty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupEquipmentAddedProperty { static constexpr ::std::uintptr_t rva = 0xFA1E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupEquipmentAddedProperty"; using Fn = Fn_m_SetupEquipmentAddedProperty; };
    ::System::Void m_SetupEquipmentAddedProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SETUPEQUIPMENTADDEDPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SETUPEQUIPMENTADDEDPROPERTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupTrialPlayerAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTrialPlayerAbility { static constexpr ::std::uintptr_t rva = 0xFA20740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTrialPlayerAbility"; using Fn = Fn_m_SetupTrialPlayerAbility; };
    ::System::Void m_SetupTrialPlayerAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SETUPTRIALPLAYERABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SETUPTRIALPLAYERABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupOverrideProperty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupOverrideProperty { static constexpr ::std::uintptr_t rva = 0xFA1CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupOverrideProperty"; using Fn = Fn_m_SetupOverrideProperty; };
    ::System::Void m_SetupOverrideProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SETUPOVERRIDEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SETUPOVERRIDEPROPERTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupRelicAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupRelicAbility { static constexpr ::std::uintptr_t rva = 0xFA20540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupRelicAbility"; using Fn = Fn_m_SetupRelicAbility; };
    ::System::Void m_SetupRelicAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SETUPRELICABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SETUPRELICABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupAetherDividePassiveAbility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupAetherDividePassiveAbility { static constexpr ::std::uintptr_t rva = 0xFA20880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupAetherDividePassiveAbility"; using Fn = Fn_m_SetupAetherDividePassiveAbility; };
    ::System::Void m_SetupAetherDividePassiveAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SETUPAETHERDIVIDEPASSIVEABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SETUPAETHERDIVIDEPASSIVEABILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleEquipmentData = ::JGGNIOIBDBC* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleEquipmentData { static constexpr ::std::uintptr_t rva = 0xFA1CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleEquipmentData"; using Fn = Fn_GetBattleEquipmentData; };
    ::JGGNIOIBDBC* GetBattleEquipmentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GETBATTLEEQUIPMENTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JGGNIOIBDBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GETBATTLEEQUIPMENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBattleRelicModule = ::NMBMHCNGCFG* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBattleRelicModule { static constexpr ::std::uintptr_t rva = 0xFA1EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleRelicModule"; using Fn = Fn_GetBattleRelicModule; };
    ::NMBMHCNGCFG* GetBattleRelicModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GETBATTLERELICMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMBMHCNGCFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GETBATTLERELICMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAetherDividePassiveSkillList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAetherDividePassiveSkillList { static constexpr ::std::uintptr_t rva = 0xFA21250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAetherDividePassiveSkillList"; using Fn = Fn_GetAetherDividePassiveSkillList; };
    ::Il2CppArray<::System::UInt32>* GetAetherDividePassiveSkillList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GETAETHERDIVIDEPASSIVESKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GETAETHERDIVIDEPASSIVESKILLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillTreeRowByTriggerKey = ::RPG::GameCore::AvatarSkillTreeRow* (*)(void*, ::RPG::GameCore::AvatarSkillTreePointTriggerKey, const ::MethodInfo*);
    struct Hook_GetSkillTreeRowByTriggerKey { static constexpr ::std::uintptr_t rva = 0xFA212B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTreeRowByTriggerKey"; using Fn = Fn_GetSkillTreeRowByTriggerKey; };
    ::RPG::GameCore::AvatarSkillTreeRow* GetSkillTreeRowByTriggerKey(::RPG::GameCore::AvatarSkillTreePointTriggerKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GETSKILLTREEROWBYTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkillTreeRow* (*)(void*, ::RPG::GameCore::AvatarSkillTreePointTriggerKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GETSKILLTREEROWBYTRIGGERKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRankConfigRowByTriggerKey = ::RPG::GameCore::AvatarRankConfigRow* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_GetRankConfigRowByTriggerKey { static constexpr ::std::uintptr_t rva = 0xFA21400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankConfigRowByTriggerKey"; using Fn = Fn_GetRankConfigRowByTriggerKey; };
    ::RPG::GameCore::AvatarRankConfigRow* GetRankConfigRowByTriggerKey(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GETRANKCONFIGROWBYTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarRankConfigRow* (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GETRANKCONFIGROWBYTRIGGERKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRealEquipmentSkillParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::JGGNIOIBDBC*, const ::MethodInfo*);
    struct Hook_GetRealEquipmentSkillParams { static constexpr ::std::uintptr_t rva = 0xFA21550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealEquipmentSkillParams"; using Fn = Fn_GetRealEquipmentSkillParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* GetRealEquipmentSkillParams(::JGGNIOIBDBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GETREALEQUIPMENTSKILLPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, ::JGGNIOIBDBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GETREALEQUIPMENTSKILLPARAMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRealEquipmentSkillName = ::System::String* (*)(void*, ::JGGNIOIBDBC*, const ::MethodInfo*);
    struct Hook_GetRealEquipmentSkillName { static constexpr ::std::uintptr_t rva = 0xFA210B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealEquipmentSkillName"; using Fn = Fn_GetRealEquipmentSkillName; };
    ::System::String* GetRealEquipmentSkillName(::JGGNIOIBDBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GETREALEQUIPMENTSKILLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::JGGNIOIBDBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GETREALEQUIPMENTSKILLNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPreAbilityAdd = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnPreAbilityAdd { static constexpr ::std::uintptr_t rva = 0xFA216F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPreAbilityAdd"; using Fn = Fn_m_OnPreAbilityAdd; };
    ::System::Void m_OnPreAbilityAdd(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_ONPREABILITYADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_ONPREABILITYADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEntityRevive = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnEntityRevive { static constexpr ::std::uintptr_t rva = 0xFA21790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEntityRevive"; using Fn = Fn_m_OnEntityRevive; };
    ::System::Void m_OnEntityRevive(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_ONENTITYREVIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_ONENTITYREVIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetSkillTreeAndRelatedProperty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetSkillTreeAndRelatedProperty { static constexpr ::std::uintptr_t rva = 0xFA1EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetSkillTreeAndRelatedProperty"; using Fn = Fn_m_ResetSkillTreeAndRelatedProperty; };
    ::System::Void m_ResetSkillTreeAndRelatedProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_RESETSKILLTREEANDRELATEDPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_RESETSKILLTREEANDRELATEDPROPERTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FillDynamicValues = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FillDynamicValues { static constexpr ::std::uintptr_t rva = 0xFA1CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillDynamicValues"; using Fn = Fn_m_FillDynamicValues; };
    ::System::Void m_FillDynamicValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_FILLDYNAMICVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_FILLDYNAMICVALUES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateEnergyBarState = ::System::Void (*)(void*, ::EPPIFJBJJOO, const ::MethodInfo*);
    struct Hook_UpdateEnergyBarState { static constexpr ::std::uintptr_t rva = 0xFA21910u; static constexpr int slot = 34; static constexpr ::std::string_view name = "UpdateEnergyBarState"; using Fn = Fn_UpdateEnergyBarState; };
    ::System::Void UpdateEnergyBarState(::EPPIFJBJJOO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPPIFJBJJOO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateEnergyBarState(::EPPIFJBJJOO a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_UpdateEnergyBarState_2 = ::System::Void (*)(void*, ::RPG::GameCore::AvatarEnergyBarState*, const ::MethodInfo*);
    struct Hook_UpdateEnergyBarState_2 { static constexpr ::std::uintptr_t rva = 0xFA220F0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "UpdateEnergyBarState"; using Fn = Fn_UpdateEnergyBarState_2; };
    ::System::Void UpdateEnergyBarState_2(::RPG::GameCore::AvatarEnergyBarState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateEnergyBarState_2(::RPG::GameCore::AvatarEnergyBarState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_UpdateSummonerEnergyBarState = ::System::Void (*)(void*, ::ALNGMHIJEKN*, const ::MethodInfo*);
    struct Hook_UpdateSummonerEnergyBarState { static constexpr ::std::uintptr_t rva = 0xFA22220u; static constexpr int slot = 37; static constexpr ::std::string_view name = "UpdateSummonerEnergyBarState"; using Fn = Fn_UpdateSummonerEnergyBarState; };
    ::System::Void UpdateSummonerEnergyBarState(::ALNGMHIJEKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_UPDATESUMMONERENERGYBARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALNGMHIJEKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_UPDATESUMMONERENERGYBARSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateSummonerEnergyBarState(::ALNGMHIJEKN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_UpdateSummonerEnergyBarState_2 = ::System::Void (*)(void*, ::AFICLLPMPJO*, const ::MethodInfo*);
    struct Hook_UpdateSummonerEnergyBarState_2 { static constexpr ::std::uintptr_t rva = 0xFA223D0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "UpdateSummonerEnergyBarState"; using Fn = Fn_UpdateSummonerEnergyBarState_2; };
    ::System::Void UpdateSummonerEnergyBarState_2(::AFICLLPMPJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_UPDATESUMMONERENERGYBARSTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFICLLPMPJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_UPDATESUMMONERENERGYBARSTATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateSummonerEnergyBarState_2(::AFICLLPMPJO* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_GetEquipment = ::RPG::Client::EquipmentItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEquipment { static constexpr ::std::uintptr_t rva = 0xFA224C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipment"; using Fn = Fn_GetEquipment; };
    ::RPG::Client::EquipmentItemData* GetEquipment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GETEQUIPMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GETEQUIPMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShowAvatarPanel = ::System::Void (*)(void*, ::GKBBAJNDAMA*, const ::MethodInfo*);
    struct Hook_SetShowAvatarPanel { static constexpr ::std::uintptr_t rva = 0xFA22810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowAvatarPanel"; using Fn = Fn_SetShowAvatarPanel; };
    ::System::Void SetShowAvatarPanel(::GKBBAJNDAMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SETSHOWAVATARPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKBBAJNDAMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SETSHOWAVATARPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetPlayFadeInAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySetPlayFadeInAnim { static constexpr ::std::uintptr_t rva = 0xFA22B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetPlayFadeInAnim"; using Fn = Fn_TrySetPlayFadeInAnim; };
    ::System::Void TrySetPlayFadeInAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_TRYSETPLAYFADEINANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_TRYSETPLAYFADEINANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAvatarPanelPlayFadeInAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAvatarPanelPlayFadeInAnim { static constexpr ::std::uintptr_t rva = 0xFA22BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAvatarPanelPlayFadeInAnim"; using Fn = Fn_OnAvatarPanelPlayFadeInAnim; };
    ::System::Void OnAvatarPanelPlayFadeInAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_ONAVATARPANELPLAYFADEINANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_ONAVATARPANELPLAYFADEINANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnhancedID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhancedID { static constexpr ::std::uintptr_t rva = 0xFA22C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhancedID"; using Fn = Fn_get_EnhancedID; };
    ::System::UInt32 get_EnhancedID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_ENHANCEDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_ENHANCEDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasLife = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLife { static constexpr ::std::uintptr_t rva = 0xFA22C50u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_HasLife"; using Fn = Fn_get_HasLife; };
    ::System::Boolean get_HasLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_HASLIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_HASLIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasLife() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_AvatarRowData = ::BDFIKMEMFJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarRowData { static constexpr ::std::uintptr_t rva = 0xFA22C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarRowData"; using Fn = Fn_get_AvatarRowData; };
    ::BDFIKMEMFJF* get_AvatarRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_AVATARROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDFIKMEMFJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_AVATARROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GridFightRowWrap = ::RPG::GameCore::GridFightAvatarRow_AvatarCommonRowWrap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GridFightRowWrap { static constexpr ::std::uintptr_t rva = 0xFA22C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GridFightRowWrap"; using Fn = Fn_get_GridFightRowWrap; };
    ::RPG::GameCore::GridFightAvatarRow_AvatarCommonRowWrap* get_GridFightRowWrap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_GRIDFIGHTROWWRAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightAvatarRow_AvatarCommonRowWrap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_GRIDFIGHTROWWRAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RowData = ::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_set_RowData { static constexpr ::std::uintptr_t rva = 0xFA22CE0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_RowData"; using Fn = Fn_set_RowData; };
    ::System::Void set_RowData(::RPG::GameCore::ICharacterRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SET_ROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SET_ROWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RowData(::RPG::GameCore::ICharacterRowData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_CreateParams = ::DLIBCMNBLGF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateParams { static constexpr ::std::uintptr_t rva = 0xFA22D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateParams"; using Fn = Fn_get_CreateParams; };
    ::DLIBCMNBLGF* get_CreateParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_CREATEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DLIBCMNBLGF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_CREATEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpecialAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialAvatar { static constexpr ::std::uintptr_t rva = 0xFA22D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialAvatar"; using Fn = Fn_get_IsSpecialAvatar; };
    ::System::Boolean get_IsSpecialAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISSPECIALAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISSPECIALAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrialPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrialPlayer { static constexpr ::std::uintptr_t rva = 0xFA22DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrialPlayer"; using Fn = Fn_get_IsTrialPlayer; };
    ::System::Boolean get_IsTrialPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISTRIALPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISTRIALPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFakeAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFakeAvatar { static constexpr ::std::uintptr_t rva = 0xFA22E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFakeAvatar"; using Fn = Fn_get_IsFakeAvatar; };
    ::System::Boolean get_IsFakeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISFAKEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISFAKEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialAvatarType = ::RPG::GameCore::SpecialAvatarType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialAvatarType { static constexpr ::std::uintptr_t rva = 0xFA22E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAvatarType"; using Fn = Fn_get_SpecialAvatarType; };
    ::RPG::GameCore::SpecialAvatarType get_SpecialAvatarType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_SPECIALAVATARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpecialAvatarType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_SPECIALAVATARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAssistantAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAssistantAvatar { static constexpr ::std::uintptr_t rva = 0xFA22ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAssistantAvatar"; using Fn = Fn_get_IsAssistantAvatar; };
    ::System::Boolean get_IsAssistantAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISASSISTANTAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISASSISTANTAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAetherDivide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAetherDivide { static constexpr ::std::uintptr_t rva = 0xFA22F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAetherDivide"; using Fn = Fn_get_IsAetherDivide; };
    ::System::Boolean get_IsAetherDivide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISAETHERDIVIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISAETHERDIVIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AetherDivideSpiritLineupType = ::AABGIFAEEEK (*)(void*, const ::MethodInfo*);
    struct Hook_get_AetherDivideSpiritLineupType { static constexpr ::std::uintptr_t rva = 0xFA23050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AetherDivideSpiritLineupType"; using Fn = Fn_get_AetherDivideSpiritLineupType; };
    ::AABGIFAEEEK get_AetherDivideSpiritLineupType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_AETHERDIVIDESPIRITLINEUPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AABGIFAEEEK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_AETHERDIVIDESPIRITLINEUPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAetherDivideTrial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAetherDivideTrial { static constexpr ::std::uintptr_t rva = 0xFA230B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAetherDivideTrial"; using Fn = Fn_get_IsAetherDivideTrial; };
    ::System::Boolean get_IsAetherDivideTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISAETHERDIVIDETRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_ISAETHERDIVIDETRIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldLevel { static constexpr ::std::uintptr_t rva = 0xFA23110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldLevel"; using Fn = Fn_get_WorldLevel; };
    ::System::UInt32 get_WorldLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_WORLDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_WORLDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalPower = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalPower { static constexpr ::std::uintptr_t rva = 0xFA23170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalPower"; using Fn = Fn_get_TotalPower; };
    ::System::UInt32 get_TotalPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_TOTALPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_TOTALPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UltraSkillConfig = ::RPG::GameCore::AvatarUltraSkillConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillConfig { static constexpr ::std::uintptr_t rva = 0xFA231D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraSkillConfig"; using Fn = Fn_get_UltraSkillConfig; };
    ::RPG::GameCore::AvatarUltraSkillConfigRow* get_UltraSkillConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_ULTRASKILLCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarUltraSkillConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_ULTRASKILLCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UltraSkillType = ::RPG::GameCore::AvatarSpecialUltraType (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillType { static constexpr ::std::uintptr_t rva = 0xFA23230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UltraSkillType"; using Fn = Fn_get_UltraSkillType; };
    ::RPG::GameCore::AvatarSpecialUltraType get_UltraSkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_ULTRASKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSpecialUltraType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_ULTRASKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyBarState = ::RPG::GameCore::AvatarEnergyBarState* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyBarState { static constexpr ::std::uintptr_t rva = 0xFA232C0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_EnergyBarState"; using Fn = Fn_get_EnergyBarState; };
    ::RPG::GameCore::AvatarEnergyBarState* get_EnergyBarState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_ENERGYBARSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarEnergyBarState* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_ENERGYBARSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AvatarEnergyBarState* CallVirtual_get_EnergyBarState() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AvatarEnergyBarState*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_SummonerEnergyBarState = ::AFICLLPMPJO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonerEnergyBarState { static constexpr ::std::uintptr_t rva = 0xFA232D0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_SummonerEnergyBarState"; using Fn = Fn_get_SummonerEnergyBarState; };
    ::AFICLLPMPJO* get_SummonerEnergyBarState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_SUMMONERENERGYBARSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AFICLLPMPJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_SUMMONERENERGYBARSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::AFICLLPMPJO* CallVirtual_get_SummonerEnergyBarState() {
        return ::unitysdk::invoke_virtual<::AFICLLPMPJO*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_set_ShowAvatarPanel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowAvatarPanel { static constexpr ::std::uintptr_t rva = 0xFA232E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowAvatarPanel"; using Fn = Fn_set_ShowAvatarPanel; };
    ::System::Void set_ShowAvatarPanel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SET_SHOWAVATARPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SET_SHOWAVATARPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowAvatarPanel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowAvatarPanel { static constexpr ::std::uintptr_t rva = 0xFA232F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowAvatarPanel"; using Fn = Fn_get_ShowAvatarPanel; };
    ::System::Boolean get_ShowAvatarPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_SHOWAVATARPANEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_SHOWAVATARPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableUltraBtnByShowAvatarPanel = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableUltraBtnByShowAvatarPanel { static constexpr ::std::uintptr_t rva = 0xFA23300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableUltraBtnByShowAvatarPanel"; using Fn = Fn_set_DisableUltraBtnByShowAvatarPanel; };
    ::System::Void set_DisableUltraBtnByShowAvatarPanel(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SET_DISABLEULTRABTNBYSHOWAVATARPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SET_DISABLEULTRABTNBYSHOWAVATARPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisableUltraBtnByShowAvatarPanel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableUltraBtnByShowAvatarPanel { static constexpr ::std::uintptr_t rva = 0xFA23310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableUltraBtnByShowAvatarPanel"; using Fn = Fn_get_DisableUltraBtnByShowAvatarPanel; };
    ::System::Boolean get_DisableUltraBtnByShowAvatarPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_DISABLEULTRABTNBYSHOWAVATARPANEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_DISABLEULTRABTNBYSHOWAVATARPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayFadeInAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PlayFadeInAnim { static constexpr ::std::uintptr_t rva = 0xFA23320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayFadeInAnim"; using Fn = Fn_set_PlayFadeInAnim; };
    ::System::Void set_PlayFadeInAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SET_PLAYFADEINANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SET_PLAYFADEINANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayFadeInAnim = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayFadeInAnim { static constexpr ::std::uintptr_t rva = 0xFA23330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayFadeInAnim"; using Fn = Fn_get_PlayFadeInAnim; };
    ::System::Boolean get_PlayFadeInAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_PLAYFADEINANIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_PLAYFADEINANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServantInheritanceManager = ::KKBFAHODODN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantInheritanceManager { static constexpr ::std::uintptr_t rva = 0xFA23340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantInheritanceManager"; using Fn = Fn_get_ServantInheritanceManager; };
    ::KKBFAHODODN* get_ServantInheritanceManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GET_SERVANTINHERITANCEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKBFAHODODN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GET_SERVANTINHERITANCEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantInheritanceManager = ::System::Void (*)(void*, ::KKBFAHODODN*, const ::MethodInfo*);
    struct Hook_set_ServantInheritanceManager { static constexpr ::std::uintptr_t rva = 0xFA23350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantInheritanceManager"; using Fn = Fn_set_ServantInheritanceManager; };
    ::System::Void set_ServantInheritanceManager(::KKBFAHODODN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_SET_SERVANTINHERITANCEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKBFAHODODN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_SET_SERVANTINHERITANCEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEquipment_g_u_GetEquipmentFromAvatarData_34_0 = ::RPG::Client::EquipmentItemData* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_GetEquipment_g_u_GetEquipmentFromAvatarData_34_0 { static constexpr ::std::uintptr_t rva = 0xFA22800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquipment>g___GetEquipmentFromAvatarData|34_0"; using Fn = Fn_m_GetEquipment_g_u_GetEquipmentFromAvatarData_34_0; };
    static ::RPG::Client::EquipmentItemData* m_GetEquipment_g_u_GetEquipmentFromAvatarData_34_0(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GETEQUIPMENT_G_GETEQUIPMENTFROMAVATARDATA_34_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GETEQUIPMENT_G_GETEQUIPMENTFROMAVATARDATA_34_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetEquipment_g_u_GetEquipmentFromLineupData_34_1 = ::RPG::Client::EquipmentItemData* (*)(void*, ::RPG::GameCore::LineUpCharacter*, const ::MethodInfo*);
    struct Hook_m_GetEquipment_g_u_GetEquipmentFromLineupData_34_1 { static constexpr ::std::uintptr_t rva = 0xFA226E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEquipment>g___GetEquipmentFromLineupData|34_1"; using Fn = Fn_m_GetEquipment_g_u_GetEquipmentFromLineupData_34_1; };
    ::RPG::Client::EquipmentItemData* m_GetEquipment_g_u_GetEquipmentFromLineupData_34_1(::RPG::GameCore::LineUpCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARDATACOMPONENT_GETEQUIPMENT_G_GETEQUIPMENTFROMLINEUPDATA_34_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(void*, ::RPG::GameCore::LineUpCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARDATACOMPONENT_GETEQUIPMENT_G_GETEQUIPMENTFROMLINEUPDATA_34_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarDataComponent) == 0x188, "AvatarDataComponent size mismatch");
static_assert(offsetof(AvatarDataComponent, _activityPlugin) == 0x140, "AvatarDataComponent._activityPlugin offset mismatch");
static_assert(offsetof(AvatarDataComponent, m_ShowAvatarPanelParams) == 0x148, "AvatarDataComponent.m_ShowAvatarPanelParams offset mismatch");
static_assert(offsetof(AvatarDataComponent, m_ServantInheritanceManager_k_u_BackingField) == 0x150, "AvatarDataComponent.m_ServantInheritanceManager_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarDataComponent, m_TBAbilityRef) == 0x158, "AvatarDataComponent.m_TBAbilityRef offset mismatch");
static_assert(offsetof(AvatarDataComponent, m_EnergyBarState) == 0x160, "AvatarDataComponent.m_EnergyBarState offset mismatch");
static_assert(offsetof(AvatarDataComponent, m_AvatarRowData) == 0x168, "AvatarDataComponent.m_AvatarRowData offset mismatch");
static_assert(offsetof(AvatarDataComponent, m_SummonerEnergyBarState) == 0x170, "AvatarDataComponent.m_SummonerEnergyBarState offset mismatch");
static_assert(offsetof(AvatarDataComponent, m_CreateParams) == 0x178, "AvatarDataComponent.m_CreateParams offset mismatch");
static_assert(offsetof(AvatarDataComponent, m_DisableUltraBtnByShowAvatarPanel_k_u_BackingField) == 0x180, "AvatarDataComponent.m_DisableUltraBtnByShowAvatarPanel_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarDataComponent, m_ShowAvatarPanel_k_u_BackingField) == 0x181, "AvatarDataComponent.m_ShowAvatarPanel_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarDataComponent, m_PlayFadeInAnim_k_u_BackingField) == 0x182, "AvatarDataComponent.m_PlayFadeInAnim_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
