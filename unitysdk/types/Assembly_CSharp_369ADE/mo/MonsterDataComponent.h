#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CharacterDataComponent.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMJGCFJMEAH.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterViewPhaseType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_MONSTERDATACOMPONENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFBD2850)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xFBCDB60)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET UNITYSDK_OFFSET(0xFBCDC00)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET UNITYSDK_OFFSET(0xFBCEB30)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_INITCOMMONDATAFROMMONSTERROWSADV_OFFSET UNITYSDK_OFFSET(0xFBCF300)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_INITCOMMONDATAFROMMONSTERROWS_OFFSET UNITYSDK_OFFSET(0xFBCFDD0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GETMONSTERID_OFFSET UNITYSDK_OFFSET(0xFBD04F0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GETMONSTERTEMPLATEID_OFFSET UNITYSDK_OFFSET(0xFBD0590)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GETMONSTERUNIQUEID_OFFSET UNITYSDK_OFFSET(0xFBD0600)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBD06F0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GETAISKILLSEQUENCE_OFFSET UNITYSDK_OFFSET(0xFBD08B0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_INITEVENT_OFFSET UNITYSDK_OFFSET(0xFBD03C0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_UNINITEVENT_OFFSET UNITYSDK_OFFSET(0xFBD0780)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_ONPREABILITYADD_OFFSET UNITYSDK_OFFSET(0xFBD0940)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_ONHPCHANGE_OFFSET UNITYSDK_OFFSET(0xFBD09E0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEPHASESTACKPROPERTY_OFFSET UNITYSDK_OFFSET(0xFBD0AC0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEPHASECONFIG_OFFSET UNITYSDK_OFFSET(0xFBD0F00)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_SETUPDEFAULTPHASECONFIG_OFFSET UNITYSDK_OFFSET(0xFBCE970)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET UNITYSDK_OFFSET(0xFBD1620)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET_2 UNITYSDK_OFFSET(0xFBD1920)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_MUTELASTKILL_OFFSET UNITYSDK_OFFSET(0xFBD19A0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_ISMUTELASTKILL_OFFSET UNITYSDK_OFFSET(0xFBD19F0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_SET_ISMUTELASTKILL_OFFSET UNITYSDK_OFFSET(0xFBD1A00)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_MAXPHASENUMBER_OFFSET UNITYSDK_OFFSET(0xFBD1A10)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xFBD1A40)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CURRENTPHASEHPRECOVERED_OFFSET UNITYSDK_OFFSET(0xFBD1A50)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_TOTALLEFTHPRATIO_OFFSET UNITYSDK_OFFSET(0xFBD1A60)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_TOTALHP_OFFSET UNITYSDK_OFFSET(0xFBD20B0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_TOTALLEFTHP_OFFSET UNITYSDK_OFFSET(0xFBD21A0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_SETCURRENTPHASE_OFFSET UNITYSDK_OFFSET(0xFBCFB70)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_SETVIEWPHASE_OFFSET UNITYSDK_OFFSET(0xFBD2310)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GETPHASEMAXHP_OFFSET UNITYSDK_OFFSET(0xFBD1E70)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GETPHASEMAXHPRATIO_OFFSET UNITYSDK_OFFSET(0xFBD2370)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_HASLIFE_OFFSET UNITYSDK_OFFSET(0xFBD25A0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_MONSTERROWDATA_OFFSET UNITYSDK_OFFSET(0xFBD25B0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CREATEPARAMS_OFFSET UNITYSDK_OFFSET(0xFBD25C0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_EXTRALINEUP_OFFSET UNITYSDK_OFFSET(0xFBD25D0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_PHASECOUNT_OFFSET UNITYSDK_OFFSET(0xFBD1E10)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CURRENTVIEWPHASE_OFFSET UNITYSDK_OFFSET(0xFBD2600)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_VIEWPHASETYPE_OFFSET UNITYSDK_OFFSET(0xFBD2660)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_OVERRIDERANKSCORE_OFFSET UNITYSDK_OFFSET(0xFBD2670)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_SET_OVERRIDERANKSCORE_OFFSET UNITYSDK_OFFSET(0xFBD2680)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_ISMAINMONSTER_OFFSET UNITYSDK_OFFSET(0xFBD2690)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_MULTIACTIONCOUNTER_OFFSET UNITYSDK_OFFSET(0xFBD2710)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_SET_ROWDATA_OFFSET UNITYSDK_OFFSET(0xFBD2720)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_GET_PLURALITYHPMAXLAYER_OFFSET UNITYSDK_OFFSET(0xFBD27B0)
#define RPG_GAMECORE_MONSTERDATACOMPONENT_SET_PLURALITYHPMAXLAYER_OFFSET UNITYSDK_OFFSET(0xFBD27C0)

namespace RPG::GameCore {
namespace offsets {
struct MonsterDataComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60001u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomDataRef = 0x140u;
    static constexpr ::std::size_t kField_m_DefaultPhaseConfig = 0x148u;
    static constexpr ::std::size_t kField_m_MonsterRowData = 0x150u;
    static constexpr ::std::size_t kField_EnergyBarState = 0x158u;
    static constexpr ::std::size_t kField_m_MultiActionCounter = 0x160u;
    static constexpr ::std::size_t kField_m_CreateParams = 0x168u;
    static constexpr ::std::size_t kField_MonsterIndexInWave = 0x170u;
    static constexpr ::std::size_t kField_MonsterWave = 0x174u;
    static constexpr ::std::size_t kField_m_IsMuteLastKill_k_u_BackingField = 0x178u;
    static constexpr ::std::size_t kField_m_CurrentPhaseHPRecovered = 0x179u;
    static constexpr ::std::size_t kField_m_PhaseMaxStanceStackIndex = 0x17Cu;
    static constexpr ::std::size_t kField_m_PluralityHPMaxLayer = 0x180u;
    static constexpr ::std::size_t kField_m_OverrideViewPhase = 0x184u;
    static constexpr ::std::size_t kField_m_DefaultMaxHP = 0x188u;
    static constexpr ::std::size_t kField_m_PhaseMaxHPStackIndex = 0x190u;
    static constexpr ::std::size_t kField_m_CurrentPhase = 0x194u;
    static constexpr ::std::size_t kField_m_OverrideRankScore_k_u_BackingField = 0x198u;
    static constexpr ::std::size_t kField_m_DefaultMaxStance = 0x1A8u;
    static constexpr ::std::size_t kField_m_ViewPhaseType = 0x1B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBD2850u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xFBCDB60u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_InitBattleCharacterData = 0xFBCDC00u;
    static constexpr int kSlot_InitBattleCharacterData = 26;
    static constexpr ::std::uintptr_t kRva_OnAbilityCharacterInitialized = 0xFBCEB30u;
    static constexpr int kSlot_OnAbilityCharacterInitialized = 25;
    static constexpr ::std::uintptr_t kRva_m_InitCommonDataFromMonsterRowsAdv = 0xFBCF300u;
    static constexpr ::std::uintptr_t kRva_m_InitCommonDataFromMonsterRows = 0xFBCFDD0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterID = 0xFBD04F0u;
    static constexpr ::std::uintptr_t kRva_GetMonsterTemplateID = 0xFBD0590u;
    static constexpr ::std::uintptr_t kRva_GetMonsterUniqueID = 0xFBD0600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBD06F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GetAISkillSequence = 0xFBD08B0u;
    static constexpr ::std::uintptr_t kRva_m_InitEvent = 0xFBD03C0u;
    static constexpr ::std::uintptr_t kRva_m_UnInitEvent = 0xFBD0780u;
    static constexpr ::std::uintptr_t kRva_m_OnPreAbilityAdd = 0xFBD0940u;
    static constexpr ::std::uintptr_t kRva_m_OnHPChange = 0xFBD09E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePhaseStackProperty = 0xFBD0AC0u;
    static constexpr ::std::uintptr_t kRva_UpdatePhaseConfig = 0xFBD0F00u;
    static constexpr ::std::uintptr_t kRva_m_SetupDefaultPhaseConfig = 0xFBCE970u;
    static constexpr ::std::uintptr_t kRva_UpdateEnergyBarState = 0xFBD1620u;
    static constexpr ::std::uintptr_t kRva_UpdateEnergyBarState_2 = 0xFBD1920u;
    static constexpr ::std::uintptr_t kRva_MuteLastKill = 0xFBD19A0u;
    static constexpr ::std::uintptr_t kRva_get_IsMuteLastKill = 0xFBD19F0u;
    static constexpr ::std::uintptr_t kRva_set_IsMuteLastKill = 0xFBD1A00u;
    static constexpr ::std::uintptr_t kRva_get_MaxPhaseNumber = 0xFBD1A10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPhase = 0xFBD1A40u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPhaseHPRecovered = 0xFBD1A50u;
    static constexpr ::std::uintptr_t kRva_get_TotalLeftHPRatio = 0xFBD1A60u;
    static constexpr ::std::uintptr_t kRva_get_TotalHP = 0xFBD20B0u;
    static constexpr ::std::uintptr_t kRva_get_TotalLeftHP = 0xFBD21A0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentPhase = 0xFBCFB70u;
    static constexpr ::std::uintptr_t kRva_SetViewPhase = 0xFBD2310u;
    static constexpr ::std::uintptr_t kRva_GetPhaseMaxHP = 0xFBD1E70u;
    static constexpr ::std::uintptr_t kRva_GetPhaseMaxHPRatio = 0xFBD2370u;
    static constexpr ::std::uintptr_t kRva_get_HasLife = 0xFBD25A0u;
    static constexpr int kSlot_get_HasLife = 28;
    static constexpr ::std::uintptr_t kRva_get_MonsterRowData = 0xFBD25B0u;
    static constexpr ::std::uintptr_t kRva_get_CreateParams = 0xFBD25C0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraLineup = 0xFBD25D0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseCount = 0xFBD1E10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentViewPhase = 0xFBD2600u;
    static constexpr ::std::uintptr_t kRva_get_ViewPhaseType = 0xFBD2660u;
    static constexpr ::std::uintptr_t kRva_get_OverrideRankScore = 0xFBD2670u;
    static constexpr ::std::uintptr_t kRva_set_OverrideRankScore = 0xFBD2680u;
    static constexpr ::std::uintptr_t kRva_get_IsMainMonster = 0xFBD2690u;
    static constexpr ::std::uintptr_t kRva_get_MultiActionCounter = 0xFBD2710u;
    static constexpr ::std::uintptr_t kRva_set_RowData = 0xFBD2720u;
    static constexpr int kSlot_set_RowData = 30;
    static constexpr ::std::uintptr_t kRva_get_PluralityHPMaxLayer = 0xFBD27B0u;
    static constexpr ::std::uintptr_t kRva_set_PluralityHPMaxLayer = 0xFBD27C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterDataComponent_TypeDefinitionIndex = 60001u;
#pragma pack(push, 1)
class MonsterDataComponent : public ::RPG::GameCore::CharacterDataComponent {
public:
    ::FODPNNIJCJI* m_CustomDataRef; // 0x140
    ::RPG::GameCore::CharacterPhaseOverrideConfig* m_DefaultPhaseConfig; // 0x148
    ::RPG::GameCore::MonsterRowData* m_MonsterRowData; // 0x150
    ::KCMGAIFFBPL* EnergyBarState; // 0x158
    ::MHJCAPNMMFM* m_MultiActionCounter; // 0x160
    ::JCAIDCKHNEH* m_CreateParams; // 0x168
    ::System::Int32 MonsterIndexInWave; // 0x170
    ::System::Int32 MonsterWave; // 0x174
    ::System::Boolean m_IsMuteLastKill_k_u_BackingField; // 0x178
    ::System::Boolean m_CurrentPhaseHPRecovered; // 0x179
    ::std::uint8_t _pad_0x17A[0x2];
    ::System::Int32 m_PhaseMaxStanceStackIndex; // 0x17C
    ::System::Int32 m_PluralityHPMaxLayer; // 0x180
    ::System::UInt32 m_OverrideViewPhase; // 0x184
    ::RPG::GameCore::FixPoint m_DefaultMaxHP; // 0x188
    ::System::Int32 m_PhaseMaxHPStackIndex; // 0x190
    ::System::UInt32 m_CurrentPhase; // 0x194
    ::std::uint8_t m_OverrideRankScore_k_u_BackingField[0x10]; // 0x198 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::RPG::GameCore::FixPoint m_DefaultMaxStance; // 0x1A8
    ::RPG::GameCore::MonsterViewPhaseType m_ViewPhaseType; // 0x1B0
    ::std::uint8_t _tail_pad_0x1B4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBD2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xFBCDB60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_InitBattleCharacterData = ::System::Void (*)(void*, ::HLHIKGINAHB*, const ::MethodInfo*);
    struct Hook_InitBattleCharacterData { static constexpr ::std::uintptr_t rva = 0xFBCDC00u; static constexpr int slot = 26; static constexpr ::std::string_view name = "InitBattleCharacterData"; using Fn = Fn_InitBattleCharacterData; };
    ::System::Void InitBattleCharacterData(::HLHIKGINAHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLHIKGINAHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_INITBATTLECHARACTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitBattleCharacterData(::HLHIKGINAHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_OnAbilityCharacterInitialized = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*);
    struct Hook_OnAbilityCharacterInitialized { static constexpr ::std::uintptr_t rva = 0xFBCEB30u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OnAbilityCharacterInitialized"; using Fn = Fn_OnAbilityCharacterInitialized; };
    ::System::Void OnAbilityCharacterInitialized(::RPG::GameCore::TurnBasedAbilityComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_ONABILITYCHARACTERINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAbilityCharacterInitialized(::RPG::GameCore::TurnBasedAbilityComponent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_m_InitCommonDataFromMonsterRowsAdv = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppArray<::RPG::GameCore::MonsterRow*>*, const ::MethodInfo*);
    struct Hook_m_InitCommonDataFromMonsterRowsAdv { static constexpr ::std::uintptr_t rva = 0xFBCF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCommonDataFromMonsterRowsAdv"; using Fn = Fn_m_InitCommonDataFromMonsterRowsAdv; };
    ::System::Void m_InitCommonDataFromMonsterRowsAdv(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::Il2CppArray<::RPG::GameCore::MonsterRow*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_INITCOMMONDATAFROMMONSTERROWSADV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppArray<::RPG::GameCore::MonsterRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_INITCOMMONDATAFROMMONSTERROWSADV_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitCommonDataFromMonsterRows = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppArray<::RPG::GameCore::MonsterRow*>*, const ::MethodInfo*);
    struct Hook_m_InitCommonDataFromMonsterRows { static constexpr ::std::uintptr_t rva = 0xFBCFDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCommonDataFromMonsterRows"; using Fn = Fn_m_InitCommonDataFromMonsterRows; };
    ::System::Void m_InitCommonDataFromMonsterRows(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::Il2CppArray<::RPG::GameCore::MonsterRow*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_INITCOMMONDATAFROMMONSTERROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppArray<::RPG::GameCore::MonsterRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_INITCOMMONDATAFROMMONSTERROWS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterID { static constexpr ::std::uintptr_t rva = 0xFBD04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterID"; using Fn = Fn_GetMonsterID; };
    ::System::UInt32 GetMonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GETMONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GETMONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterTemplateID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterTemplateID { static constexpr ::std::uintptr_t rva = 0xFBD0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterTemplateID"; using Fn = Fn_GetMonsterTemplateID; };
    ::System::UInt32 GetMonsterTemplateID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GETMONSTERTEMPLATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GETMONSTERTEMPLATEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonsterUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonsterUniqueID { static constexpr ::std::uintptr_t rva = 0xFBD0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonsterUniqueID"; using Fn = Fn_GetMonsterUniqueID; };
    ::System::UInt32 GetMonsterUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GETMONSTERUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GETMONSTERUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBD06F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetAISkillSequence = ::Il2CppArray<::DKNHMEHFNDB*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAISkillSequence { static constexpr ::std::uintptr_t rva = 0xFBD08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAISkillSequence"; using Fn = Fn_GetAISkillSequence; };
    ::Il2CppArray<::DKNHMEHFNDB*>* GetAISkillSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GETAISKILLSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::DKNHMEHFNDB*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GETAISKILLSEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEvent { static constexpr ::std::uintptr_t rva = 0xFBD03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEvent"; using Fn = Fn_m_InitEvent; };
    ::System::Void m_InitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_INITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_INITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitEvent { static constexpr ::std::uintptr_t rva = 0xFBD0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitEvent"; using Fn = Fn_m_UnInitEvent; };
    ::System::Void m_UnInitEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_UNINITEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_UNINITEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPreAbilityAdd = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnPreAbilityAdd { static constexpr ::std::uintptr_t rva = 0xFBD0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPreAbilityAdd"; using Fn = Fn_m_OnPreAbilityAdd; };
    ::System::Void m_OnPreAbilityAdd(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_ONPREABILITYADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_ONPREABILITYADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHPChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnHPChange { static constexpr ::std::uintptr_t rva = 0xFBD09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHPChange"; using Fn = Fn_m_OnHPChange; };
    ::System::Void m_OnHPChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_ONHPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_ONHPCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePhaseStackProperty = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::DynamicFloat*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdatePhaseStackProperty { static constexpr ::std::uintptr_t rva = 0xFBD0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePhaseStackProperty"; using Fn = Fn_m_UpdatePhaseStackProperty; };
    ::System::Void m_UpdatePhaseStackProperty(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::AbilityProperty a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::DynamicFloat* a4, ::System::Int32* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEPHASESTACKPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::DynamicFloat*, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEPHASESTACKPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_UpdatePhaseConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePhaseConfig { static constexpr ::std::uintptr_t rva = 0xFBD0F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePhaseConfig"; using Fn = Fn_UpdatePhaseConfig; };
    ::System::Void UpdatePhaseConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEPHASECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEPHASECONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupDefaultPhaseConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupDefaultPhaseConfig { static constexpr ::std::uintptr_t rva = 0xFBCE970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupDefaultPhaseConfig"; using Fn = Fn_m_SetupDefaultPhaseConfig; };
    ::System::Void m_SetupDefaultPhaseConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_SETUPDEFAULTPHASECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_SETUPDEFAULTPHASECONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateEnergyBarState = ::System::Void (*)(void*, ::HMJGCFJMEAH, const ::MethodInfo*);
    struct Hook_UpdateEnergyBarState { static constexpr ::std::uintptr_t rva = 0xFBD1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEnergyBarState"; using Fn = Fn_UpdateEnergyBarState; };
    ::System::Void UpdateEnergyBarState(::HMJGCFJMEAH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMJGCFJMEAH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEnergyBarState_2 = ::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*);
    struct Hook_UpdateEnergyBarState_2 { static constexpr ::std::uintptr_t rva = 0xFBD1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEnergyBarState"; using Fn = Fn_UpdateEnergyBarState_2; };
    ::System::Void UpdateEnergyBarState_2(::KCMGAIFFBPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCMGAIFFBPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_UPDATEENERGYBARSTATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MuteLastKill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MuteLastKill { static constexpr ::std::uintptr_t rva = 0xFBD19A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MuteLastKill"; using Fn = Fn_MuteLastKill; };
    ::System::Void MuteLastKill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_MUTELASTKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_MUTELASTKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMuteLastKill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMuteLastKill { static constexpr ::std::uintptr_t rva = 0xFBD19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMuteLastKill"; using Fn = Fn_get_IsMuteLastKill; };
    ::System::Boolean get_IsMuteLastKill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_ISMUTELASTKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_ISMUTELASTKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMuteLastKill = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMuteLastKill { static constexpr ::std::uintptr_t rva = 0xFBD1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMuteLastKill"; using Fn = Fn_set_IsMuteLastKill; };
    ::System::Void set_IsMuteLastKill(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_SET_ISMUTELASTKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_SET_ISMUTELASTKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPhaseNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPhaseNumber { static constexpr ::std::uintptr_t rva = 0xFBD1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPhaseNumber"; using Fn = Fn_get_MaxPhaseNumber; };
    ::System::UInt32 get_MaxPhaseNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_MAXPHASENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_MAXPHASENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPhase { static constexpr ::std::uintptr_t rva = 0xFBD1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPhase"; using Fn = Fn_get_CurrentPhase; };
    ::System::UInt32 get_CurrentPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CURRENTPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CURRENTPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPhaseHPRecovered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPhaseHPRecovered { static constexpr ::std::uintptr_t rva = 0xFBD1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPhaseHPRecovered"; using Fn = Fn_get_CurrentPhaseHPRecovered; };
    ::System::Boolean get_CurrentPhaseHPRecovered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CURRENTPHASEHPRECOVERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CURRENTPHASEHPRECOVERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalLeftHPRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalLeftHPRatio { static constexpr ::std::uintptr_t rva = 0xFBD1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalLeftHPRatio"; using Fn = Fn_get_TotalLeftHPRatio; };
    ::RPG::GameCore::FixPoint get_TotalLeftHPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_TOTALLEFTHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_TOTALLEFTHPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalHP { static constexpr ::std::uintptr_t rva = 0xFBD20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalHP"; using Fn = Fn_get_TotalHP; };
    ::RPG::GameCore::FixPoint get_TotalHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_TOTALHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_TOTALHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalLeftHP = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalLeftHP { static constexpr ::std::uintptr_t rva = 0xFBD21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalLeftHP"; using Fn = Fn_get_TotalLeftHP; };
    ::RPG::GameCore::FixPoint get_TotalLeftHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_TOTALLEFTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_TOTALLEFTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCurrentPhase = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCurrentPhase { static constexpr ::std::uintptr_t rva = 0xFBCFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentPhase"; using Fn = Fn_SetCurrentPhase; };
    ::System::Void SetCurrentPhase(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_SETCURRENTPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_SETCURRENTPHASE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetViewPhase = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::MonsterViewPhaseType, const ::MethodInfo*);
    struct Hook_SetViewPhase { static constexpr ::std::uintptr_t rva = 0xFBD2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetViewPhase"; using Fn = Fn_SetViewPhase; };
    ::System::Void SetViewPhase(::System::UInt32 a1, ::RPG::GameCore::MonsterViewPhaseType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_SETVIEWPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::MonsterViewPhaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_SETVIEWPHASE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPhaseMaxHP = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPhaseMaxHP { static constexpr ::std::uintptr_t rva = 0xFBD1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhaseMaxHP"; using Fn = Fn_GetPhaseMaxHP; };
    ::RPG::GameCore::FixPoint GetPhaseMaxHP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GETPHASEMAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GETPHASEMAXHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPhaseMaxHPRatio = ::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPhaseMaxHPRatio { static constexpr ::std::uintptr_t rva = 0xFBD2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhaseMaxHPRatio"; using Fn = Fn_GetPhaseMaxHPRatio; };
    ::RPG::GameCore::FixPoint GetPhaseMaxHPRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GETPHASEMAXHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GETPHASEMAXHPRATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasLife = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasLife { static constexpr ::std::uintptr_t rva = 0xFBD25A0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_HasLife"; using Fn = Fn_get_HasLife; };
    ::System::Boolean get_HasLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_HASLIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_HASLIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasLife() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_MonsterRowData = ::RPG::GameCore::MonsterRowData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterRowData { static constexpr ::std::uintptr_t rva = 0xFBD25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterRowData"; using Fn = Fn_get_MonsterRowData; };
    ::RPG::GameCore::MonsterRowData* get_MonsterRowData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_MONSTERROWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterRowData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_MONSTERROWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CreateParams = ::JCAIDCKHNEH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateParams { static constexpr ::std::uintptr_t rva = 0xFBD25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateParams"; using Fn = Fn_get_CreateParams; };
    ::JCAIDCKHNEH* get_CreateParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CREATEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JCAIDCKHNEH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CREATEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraLineup = ::LDMKDNCFGKL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraLineup { static constexpr ::std::uintptr_t rva = 0xFBD25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraLineup"; using Fn = Fn_get_ExtraLineup; };
    ::LDMKDNCFGKL* get_ExtraLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_EXTRALINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDMKDNCFGKL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_EXTRALINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseCount { static constexpr ::std::uintptr_t rva = 0xFBD1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseCount"; using Fn = Fn_get_PhaseCount; };
    ::System::Int32 get_PhaseCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_PHASECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_PHASECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentViewPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentViewPhase { static constexpr ::std::uintptr_t rva = 0xFBD2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentViewPhase"; using Fn = Fn_get_CurrentViewPhase; };
    ::System::UInt32 get_CurrentViewPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CURRENTVIEWPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_CURRENTVIEWPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ViewPhaseType = ::RPG::GameCore::MonsterViewPhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewPhaseType { static constexpr ::std::uintptr_t rva = 0xFBD2660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewPhaseType"; using Fn = Fn_get_ViewPhaseType; };
    ::RPG::GameCore::MonsterViewPhaseType get_ViewPhaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_VIEWPHASETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterViewPhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_VIEWPHASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideRankScore = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideRankScore { static constexpr ::std::uintptr_t rva = 0xFBD2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideRankScore"; using Fn = Fn_get_OverrideRankScore; };
    ::Il2CppObject* get_OverrideRankScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_OVERRIDERANKSCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_OVERRIDERANKSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideRankScore = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OverrideRankScore { static constexpr ::std::uintptr_t rva = 0xFBD2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideRankScore"; using Fn = Fn_set_OverrideRankScore; };
    ::System::Void set_OverrideRankScore(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_SET_OVERRIDERANKSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_SET_OVERRIDERANKSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMainMonster = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMainMonster { static constexpr ::std::uintptr_t rva = 0xFBD2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMainMonster"; using Fn = Fn_get_IsMainMonster; };
    ::System::Boolean get_IsMainMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_ISMAINMONSTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_ISMAINMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MultiActionCounter = ::MHJCAPNMMFM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultiActionCounter { static constexpr ::std::uintptr_t rva = 0xFBD2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultiActionCounter"; using Fn = Fn_get_MultiActionCounter; };
    ::MHJCAPNMMFM* get_MultiActionCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_MULTIACTIONCOUNTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MHJCAPNMMFM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_MULTIACTIONCOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RowData = ::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*);
    struct Hook_set_RowData { static constexpr ::std::uintptr_t rva = 0xFBD2720u; static constexpr int slot = 30; static constexpr ::std::string_view name = "set_RowData"; using Fn = Fn_set_RowData; };
    ::System::Void set_RowData(::RPG::GameCore::ICharacterRowData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_SET_ROWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ICharacterRowData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_SET_ROWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_RowData(::RPG::GameCore::ICharacterRowData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_get_PluralityHPMaxLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PluralityHPMaxLayer { static constexpr ::std::uintptr_t rva = 0xFBD27B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PluralityHPMaxLayer"; using Fn = Fn_get_PluralityHPMaxLayer; };
    ::System::Int32 get_PluralityHPMaxLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_GET_PLURALITYHPMAXLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_GET_PLURALITYHPMAXLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PluralityHPMaxLayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_PluralityHPMaxLayer { static constexpr ::std::uintptr_t rva = 0xFBD27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PluralityHPMaxLayer"; using Fn = Fn_set_PluralityHPMaxLayer; };
    ::System::Void set_PluralityHPMaxLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONSTERDATACOMPONENT_SET_PLURALITYHPMAXLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONSTERDATACOMPONENT_SET_PLURALITYHPMAXLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterDataComponent) == 0x1B8, "MonsterDataComponent size mismatch");
static_assert(offsetof(MonsterDataComponent, m_CustomDataRef) == 0x140, "MonsterDataComponent.m_CustomDataRef offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_DefaultPhaseConfig) == 0x148, "MonsterDataComponent.m_DefaultPhaseConfig offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_MonsterRowData) == 0x150, "MonsterDataComponent.m_MonsterRowData offset mismatch");
static_assert(offsetof(MonsterDataComponent, EnergyBarState) == 0x158, "MonsterDataComponent.EnergyBarState offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_MultiActionCounter) == 0x160, "MonsterDataComponent.m_MultiActionCounter offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_CreateParams) == 0x168, "MonsterDataComponent.m_CreateParams offset mismatch");
static_assert(offsetof(MonsterDataComponent, MonsterIndexInWave) == 0x170, "MonsterDataComponent.MonsterIndexInWave offset mismatch");
static_assert(offsetof(MonsterDataComponent, MonsterWave) == 0x174, "MonsterDataComponent.MonsterWave offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_IsMuteLastKill_k_u_BackingField) == 0x178, "MonsterDataComponent.m_IsMuteLastKill_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_CurrentPhaseHPRecovered) == 0x179, "MonsterDataComponent.m_CurrentPhaseHPRecovered offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_PhaseMaxStanceStackIndex) == 0x17C, "MonsterDataComponent.m_PhaseMaxStanceStackIndex offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_PluralityHPMaxLayer) == 0x180, "MonsterDataComponent.m_PluralityHPMaxLayer offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_OverrideViewPhase) == 0x184, "MonsterDataComponent.m_OverrideViewPhase offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_DefaultMaxHP) == 0x188, "MonsterDataComponent.m_DefaultMaxHP offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_PhaseMaxHPStackIndex) == 0x190, "MonsterDataComponent.m_PhaseMaxHPStackIndex offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_CurrentPhase) == 0x194, "MonsterDataComponent.m_CurrentPhase offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_OverrideRankScore_k_u_BackingField) == 0x198, "MonsterDataComponent.m_OverrideRankScore_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_DefaultMaxStance) == 0x1A8, "MonsterDataComponent.m_DefaultMaxStance offset mismatch");
static_assert(offsetof(MonsterDataComponent, m_ViewPhaseType) == 0x1B0, "MonsterDataComponent.m_ViewPhaseType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
