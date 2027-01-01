#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fa/FateRinBattleEnemyHudHideType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE211740)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE211180)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SETPOSINDEX_OFFSET UNITYSDK_OFFSET(0xE211F20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADDMESSAGEHANDLER_OFFSET UNITYSDK_OFFSET(0xE211FA0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SENDMESSAGE_OFFSET UNITYSDK_OFFSET(0xE212000)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELHPCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE212080)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELHPCHANGEWITHDELTAMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2121B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELINTENTCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE212290)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELPHASECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2123C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYISHUDSHOWCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2124F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYISHUDSHOWCHANGEBYENERGYBARMESSAGE_OFFSET UNITYSDK_OFFSET(0xE212630)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELBOSSINFOCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE212730)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLESTATUSESMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE212780)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE212810)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELALIVESTATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2128D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_NAVIGATETOTEAMDETAIL_OFFSET UNITYSDK_OFFSET(0xE2129B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_DOHUDSHOWCHANGE_OFFSET UNITYSDK_OFFSET(0xE212560)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE2116C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_INTENTTYPELIST_OFFSET UNITYSDK_OFFSET(0xE212A80)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_INTENTTYPEUISTATELIST_OFFSET UNITYSDK_OFFSET(0xE212AD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0xE212B20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CHARACTERMODELCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE212B70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CHARACTERDATACOMPONENT_OFFSET UNITYSDK_OFFSET(0xE212BF0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CHARACTERHUDOFFSET_OFFSET UNITYSDK_OFFSET(0xE212C70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CURHP_OFFSET UNITYSDK_OFFSET(0xE212E20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_HPPERCENT_OFFSET UNITYSDK_OFFSET(0xE212E90)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_PREVIEWHPPERCENT_OFFSET UNITYSDK_OFFSET(0xE212F60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_SHIELDPERCENT_OFFSET UNITYSDK_OFFSET(0xE213050)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_PREVIEWSHIELDPERCENT_OFFSET UNITYSDK_OFFSET(0xE213120)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISBOSS_OFFSET UNITYSDK_OFFSET(0xE213210)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_RANK_OFFSET UNITYSDK_OFFSET(0xE213270)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CURPHASE_OFFSET UNITYSDK_OFFSET(0xE2132C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_MAXPHASE_OFFSET UNITYSDK_OFFSET(0xE213310)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE213360)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_HEADROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE2133C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISHAVEBLOCKSHIELD_OFFSET UNITYSDK_OFFSET(0xE213410)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISHUDSHOW_OFFSET UNITYSDK_OFFSET(0xE213590)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ENERGYBARAREA_OFFSET UNITYSDK_OFFSET(0xE2135E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_SPECIALMARKAREA_OFFSET UNITYSDK_OFFSET(0xE2135F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_BATTLEEVENTSPECIALMARKAREA_OFFSET UNITYSDK_OFFSET(0xE213600)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_STATUSAREA_OFFSET UNITYSDK_OFFSET(0xE213610)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_NAVIGATETOTEAMDETAIL_OFFSET UNITYSDK_OFFSET(0xE213620)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_WORLDPOS_OFFSET UNITYSDK_OFFSET(0xE213630)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE2136C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE2136D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISSHOWINTENT_OFFSET UNITYSDK_OFFSET(0xE2136E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISSHORTHPBAR_OFFSET UNITYSDK_OFFSET(0xE213790)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISALIVE_OFFSET UNITYSDK_OFFSET(0xE2137F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SET_ISALIVE_OFFSET UNITYSDK_OFFSET(0xE213800)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADD_ONHPCHANGEWITHDELTA_OFFSET UNITYSDK_OFFSET(0xE213810)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_REMOVE_ONHPCHANGEWITHDELTA_OFFSET UNITYSDK_OFFSET(0xE213870)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADD_ONSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xE2138D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_REMOVE_ONSTATUSCHANGE_OFFSET UNITYSDK_OFFSET(0xE213930)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADD_ONPOSCHANGE_OFFSET UNITYSDK_OFFSET(0xE213990)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_REMOVE_ONPOSCHANGE_OFFSET UNITYSDK_OFFSET(0xE2139F0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleEnemyHudSingleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85569u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleEventSpecialMarkArea_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x30u;
    static constexpr ::std::size_t kField_OnHPChangeWithDelta = 0x38u;
    static constexpr ::std::size_t kField_OnStatusChange = 0x40u;
    static constexpr ::std::size_t kField_m_GameStateModel = 0x48u;
    static constexpr ::std::size_t kField_m_EnergyBarArea_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_StatusArea_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_OnPosChange = 0x60u;
    static constexpr ::std::size_t kField_m_Model = 0x68u;
    static constexpr ::std::size_t kField_m_MessageHandler = 0x70u;
    static constexpr ::std::size_t kField_m_SpecialMarkArea_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_LuaTable = 0x80u;
    static constexpr ::std::size_t kField_m_NavigateToTeamDetail_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_IsAlive_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_HudHideType = 0x94u;
    static constexpr ::std::size_t kField_m_PosIndex_k_u_BackingField = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE211740u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE211180u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_SetPosIndex = 0xE211F20u;
    static constexpr ::std::uintptr_t kRva_AddMessageHandler = 0xE211FA0u;
    static constexpr ::std::uintptr_t kRva_m_SendMessage = 0xE212000u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyStateModelHPChangeMessage = 0xE212080u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyStateModelHPChangeWithDeltaMessage = 0xE2121B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyStateModelIntentChangeMessage = 0xE212290u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyStateModelPhaseChangeMessage = 0xE2123C0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyIsHudShowChangeMessage = 0xE2124F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyIsHudShowChangeByEnergyBarMessage = 0xE212630u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyStateModelBossInfoChangeMessage = 0xE212730u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleStatusesModelChangeMessage = 0xE212780u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleGameStateModelChangeMessage = 0xE212810u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleEnemyStateModelAliveStateMessage = 0xE2128D0u;
    static constexpr ::std::uintptr_t kRva_m_NavigateToTeamDetail = 0xE2129B0u;
    static constexpr ::std::uintptr_t kRva_m_DoHudShowChange = 0xE212560u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE2116C0u;
    static constexpr ::std::uintptr_t kRva_get_IntentTypeList = 0xE212A80u;
    static constexpr ::std::uintptr_t kRva_get_IntentTypeUIStateList = 0xE212AD0u;
    static constexpr ::std::uintptr_t kRva_get_Entity = 0xE212B20u;
    static constexpr ::std::uintptr_t kRva_get_CharacterModelComponent = 0xE212B70u;
    static constexpr ::std::uintptr_t kRva_get_CharacterDataComponent = 0xE212BF0u;
    static constexpr ::std::uintptr_t kRva_get_CharacterHUDOffset = 0xE212C70u;
    static constexpr ::std::uintptr_t kRva_get_CurHP = 0xE212E20u;
    static constexpr ::std::uintptr_t kRva_get_HPPercent = 0xE212E90u;
    static constexpr ::std::uintptr_t kRva_get_PreviewHPPercent = 0xE212F60u;
    static constexpr ::std::uintptr_t kRva_get_ShieldPercent = 0xE213050u;
    static constexpr ::std::uintptr_t kRva_get_PreviewShieldPercent = 0xE213120u;
    static constexpr ::std::uintptr_t kRva_get_IsBoss = 0xE213210u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xE213270u;
    static constexpr ::std::uintptr_t kRva_get_CurPhase = 0xE2132C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPhase = 0xE213310u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE213360u;
    static constexpr ::std::uintptr_t kRva_get_HeadRoundIconPath = 0xE2133C0u;
    static constexpr ::std::uintptr_t kRva_get_IsHaveBlockShield = 0xE213410u;
    static constexpr ::std::uintptr_t kRva_get_IsHudShow = 0xE213590u;
    static constexpr ::std::uintptr_t kRva_get_EnergyBarArea = 0xE2135E0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialMarkArea = 0xE2135F0u;
    static constexpr ::std::uintptr_t kRva_get_BattleEventSpecialMarkArea = 0xE213600u;
    static constexpr ::std::uintptr_t kRva_get_StatusArea = 0xE213610u;
    static constexpr ::std::uintptr_t kRva_get_NavigateToTeamDetail = 0xE213620u;
    static constexpr ::std::uintptr_t kRva_get_WorldPos = 0xE213630u;
    static constexpr ::std::uintptr_t kRva_get_PosIndex = 0xE2136C0u;
    static constexpr ::std::uintptr_t kRva_set_PosIndex = 0xE2136D0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowIntent = 0xE2136E0u;
    static constexpr ::std::uintptr_t kRva_get_IsShortHPBar = 0xE213790u;
    static constexpr ::std::uintptr_t kRva_get_IsAlive = 0xE2137F0u;
    static constexpr ::std::uintptr_t kRva_set_IsAlive = 0xE213800u;
    static constexpr ::std::uintptr_t kRva_add_OnHPChangeWithDelta = 0xE213810u;
    static constexpr ::std::uintptr_t kRva_remove_OnHPChangeWithDelta = 0xE213870u;
    static constexpr ::std::uintptr_t kRva_add_OnStatusChange = 0xE2138D0u;
    static constexpr ::std::uintptr_t kRva_remove_OnStatusChange = 0xE213930u;
    static constexpr ::std::uintptr_t kRva_add_OnPosChange = 0xE213990u;
    static constexpr ::std::uintptr_t kRva_remove_OnPosChange = 0xE2139F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleEnemyHudSingleViewModel_TypeDefinitionIndex = 85569u;
#pragma pack(push, 1)
class FateRinBattleEnemyHudSingleViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using FateRinBattleEnemyHudSingleViewModelMessage = ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudSingleViewModel__FateRinBattleEnemyHudSingleViewModelMessage;
    using u_u_c = ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudSingleViewModel__u_u_c;
    ::RPG::Client::FateRin::Battle::IFateRinBattleEnemySpecialMarkViewModel* m_BattleEventSpecialMarkArea_k_u_BackingField; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::ELDKPCBCIIO* m_UIPresentService; // 0x30
    ::Il2CppObject* OnHPChangeWithDelta; // 0x38
    ::RPG::Client::FateRin::ViewModelEventHandler* OnStatusChange; // 0x40
    ::EAHCLJPMCIG* m_GameStateModel; // 0x48
    ::RPG::Client::FateRin::Battle::IFateRinBattleEnemyEnergyBarViewModel* m_EnergyBarArea_k_u_BackingField; // 0x50
    ::FOOFKOELLGH* m_StatusArea_k_u_BackingField; // 0x58
    ::RPG::Client::FateRin::ViewModelEventHandler* OnPosChange; // 0x60
    ::ECNEEKNHIOE* m_Model; // 0x68
    ::Il2CppObject* m_MessageHandler; // 0x70
    ::RPG::Client::FateRin::Battle::IFateRinBattleEnemySpecialMarkViewModel* m_SpecialMarkArea_k_u_BackingField; // 0x78
    ::XLua::LuaTable* m_LuaTable; // 0x80
    ::CEEGMMCFCBG* m_NavigateToTeamDetail_k_u_BackingField; // 0x88
    ::System::Boolean m_IsAlive_k_u_BackingField; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudHideType m_HudHideType; // 0x94
    ::System::UInt32 m_PosIndex_k_u_BackingField; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ECNEEKNHIOE*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE211740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ECNEEKNHIOE* a1, ::EAHCLJPMCIG* a2, ::OBJANKHLNGO* a3, ::ELDKPCBCIIO* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECNEEKNHIOE*, ::EAHCLJPMCIG*, ::OBJANKHLNGO*, ::ELDKPCBCIIO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE211180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetPosIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPosIndex { static constexpr ::std::uintptr_t rva = 0xE211F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosIndex"; using Fn = Fn_SetPosIndex; };
    ::System::Void SetPosIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SETPOSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SETPOSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMessageHandler = ::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddMessageHandler { static constexpr ::std::uintptr_t rva = 0xE211FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMessageHandler"; using Fn = Fn_AddMessageHandler; };
    ::System::Void AddMessageHandler(::XLua::LuaTable* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADDMESSAGEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADDMESSAGEHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SendMessage = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendMessage { static constexpr ::std::uintptr_t rva = 0xE212000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendMessage"; using Fn = Fn_m_SendMessage; };
    ::System::Void m_SendMessage(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SENDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SENDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnBattleEnemyStateModelHPChangeMessage = ::System::Void (*)(void*, ::DCCNEKPBIDA*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyStateModelHPChangeMessage { static constexpr ::std::uintptr_t rva = 0xE212080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyStateModelHPChangeMessage"; using Fn = Fn_m_OnBattleEnemyStateModelHPChangeMessage; };
    ::System::Void m_OnBattleEnemyStateModelHPChangeMessage(::DCCNEKPBIDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELHPCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCCNEKPBIDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELHPCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemyStateModelHPChangeWithDeltaMessage = ::System::Void (*)(void*, ::AOMPIIKDCFH*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyStateModelHPChangeWithDeltaMessage { static constexpr ::std::uintptr_t rva = 0xE2121B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyStateModelHPChangeWithDeltaMessage"; using Fn = Fn_m_OnBattleEnemyStateModelHPChangeWithDeltaMessage; };
    ::System::Void m_OnBattleEnemyStateModelHPChangeWithDeltaMessage(::AOMPIIKDCFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELHPCHANGEWITHDELTAMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOMPIIKDCFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELHPCHANGEWITHDELTAMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemyStateModelIntentChangeMessage = ::System::Void (*)(void*, ::PNLFOGCNENP*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyStateModelIntentChangeMessage { static constexpr ::std::uintptr_t rva = 0xE212290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyStateModelIntentChangeMessage"; using Fn = Fn_m_OnBattleEnemyStateModelIntentChangeMessage; };
    ::System::Void m_OnBattleEnemyStateModelIntentChangeMessage(::PNLFOGCNENP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELINTENTCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNLFOGCNENP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELINTENTCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemyStateModelPhaseChangeMessage = ::System::Void (*)(void*, ::HDMMDHABKGN*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyStateModelPhaseChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2123C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyStateModelPhaseChangeMessage"; using Fn = Fn_m_OnBattleEnemyStateModelPhaseChangeMessage; };
    ::System::Void m_OnBattleEnemyStateModelPhaseChangeMessage(::HDMMDHABKGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELPHASECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDMMDHABKGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELPHASECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemyIsHudShowChangeMessage = ::System::Void (*)(void*, ::DLALBMFJKDK*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyIsHudShowChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2124F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyIsHudShowChangeMessage"; using Fn = Fn_m_OnBattleEnemyIsHudShowChangeMessage; };
    ::System::Void m_OnBattleEnemyIsHudShowChangeMessage(::DLALBMFJKDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYISHUDSHOWCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DLALBMFJKDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYISHUDSHOWCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemyIsHudShowChangeByEnergyBarMessage = ::System::Void (*)(void*, ::FIOHLEFGFPJ*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyIsHudShowChangeByEnergyBarMessage { static constexpr ::std::uintptr_t rva = 0xE212630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyIsHudShowChangeByEnergyBarMessage"; using Fn = Fn_m_OnBattleEnemyIsHudShowChangeByEnergyBarMessage; };
    ::System::Void m_OnBattleEnemyIsHudShowChangeByEnergyBarMessage(::FIOHLEFGFPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYISHUDSHOWCHANGEBYENERGYBARMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FIOHLEFGFPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYISHUDSHOWCHANGEBYENERGYBARMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemyStateModelBossInfoChangeMessage = ::System::Void (*)(void*, ::HMBMNPEFOAM*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyStateModelBossInfoChangeMessage { static constexpr ::std::uintptr_t rva = 0xE212730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyStateModelBossInfoChangeMessage"; using Fn = Fn_m_OnBattleEnemyStateModelBossInfoChangeMessage; };
    ::System::Void m_OnBattleEnemyStateModelBossInfoChangeMessage(::HMBMNPEFOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELBOSSINFOCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMBMNPEFOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELBOSSINFOCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleStatusesModelChangeMessage = ::System::Void (*)(void*, ::FEOJDGBAEDA*, const ::MethodInfo*);
    struct Hook_m_OnBattleStatusesModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE212780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleStatusesModelChangeMessage"; using Fn = Fn_m_OnBattleStatusesModelChangeMessage; };
    ::System::Void m_OnBattleStatusesModelChangeMessage(::FEOJDGBAEDA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLESTATUSESMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FEOJDGBAEDA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLESTATUSESMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleGameStateModelChangeMessage = ::System::Void (*)(void*, ::JNBPOOEIKAP*, const ::MethodInfo*);
    struct Hook_m_OnBattleGameStateModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE212810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleGameStateModelChangeMessage"; using Fn = Fn_m_OnBattleGameStateModelChangeMessage; };
    ::System::Void m_OnBattleGameStateModelChangeMessage(::JNBPOOEIKAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JNBPOOEIKAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEGAMESTATEMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleEnemyStateModelAliveStateMessage = ::System::Void (*)(void*, ::FJLNFOKHJJO*, const ::MethodInfo*);
    struct Hook_m_OnBattleEnemyStateModelAliveStateMessage { static constexpr ::std::uintptr_t rva = 0xE2128D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleEnemyStateModelAliveStateMessage"; using Fn = Fn_m_OnBattleEnemyStateModelAliveStateMessage; };
    ::System::Void m_OnBattleEnemyStateModelAliveStateMessage(::FJLNFOKHJJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELALIVESTATEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJLNFOKHJJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ONBATTLEENEMYSTATEMODELALIVESTATEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NavigateToTeamDetail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NavigateToTeamDetail { static constexpr ::std::uintptr_t rva = 0xE2129B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NavigateToTeamDetail"; using Fn = Fn_m_NavigateToTeamDetail; };
    ::System::Void m_NavigateToTeamDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_NAVIGATETOTEAMDETAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_NAVIGATETOTEAMDETAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoHudShowChange = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudHideType, const ::MethodInfo*);
    struct Hook_m_DoHudShowChange { static constexpr ::std::uintptr_t rva = 0xE212560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoHudShowChange"; using Fn = Fn_m_DoHudShowChange; };
    ::System::Void m_DoHudShowChange(::System::Boolean a1, ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudHideType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_DOHUDSHOWCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::FateRin::Battle::FateRinBattleEnemyHudHideType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_DOHUDSHOWCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE2116C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntentTypeList = ::Il2CppList<::RPG::GameCore::FateRinActionIntentType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntentTypeList { static constexpr ::std::uintptr_t rva = 0xE212A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntentTypeList"; using Fn = Fn_get_IntentTypeList; };
    ::Il2CppList<::RPG::GameCore::FateRinActionIntentType>* get_IntentTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_INTENTTYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::FateRinActionIntentType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_INTENTTYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntentTypeUIStateList = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntentTypeUIStateList { static constexpr ::std::uintptr_t rva = 0xE212AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntentTypeUIStateList"; using Fn = Fn_get_IntentTypeUIStateList; };
    ::Il2CppList<::System::String*>* get_IntentTypeUIStateList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_INTENTTYPEUISTATELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_INTENTTYPEUISTATELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entity { static constexpr ::std::uintptr_t rva = 0xE212B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entity"; using Fn = Fn_get_Entity; };
    ::RPG::GameCore::GameEntity* get_Entity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterModelComponent = ::RPG::GameCore::CharacterModelComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterModelComponent { static constexpr ::std::uintptr_t rva = 0xE212B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterModelComponent"; using Fn = Fn_get_CharacterModelComponent; };
    ::RPG::GameCore::CharacterModelComponent* get_CharacterModelComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CHARACTERMODELCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterModelComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CHARACTERMODELCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterDataComponent = ::RPG::GameCore::CharacterDataComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterDataComponent { static constexpr ::std::uintptr_t rva = 0xE212BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterDataComponent"; using Fn = Fn_get_CharacterDataComponent; };
    ::RPG::GameCore::CharacterDataComponent* get_CharacterDataComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CHARACTERDATACOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CharacterDataComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CHARACTERDATACOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CharacterHUDOffset = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CharacterHUDOffset { static constexpr ::std::uintptr_t rva = 0xE212C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CharacterHUDOffset"; using Fn = Fn_get_CharacterHUDOffset; };
    ::UnityEngine::Vector3 get_CharacterHUDOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CHARACTERHUDOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CHARACTERHUDOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurHP = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurHP { static constexpr ::std::uintptr_t rva = 0xE212E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurHP"; using Fn = Fn_get_CurHP; };
    ::System::Int64 get_CurHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CURHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CURHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HPPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_HPPercent { static constexpr ::std::uintptr_t rva = 0xE212E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HPPercent"; using Fn = Fn_get_HPPercent; };
    ::System::Single get_HPPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_HPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_HPPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewHPPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewHPPercent { static constexpr ::std::uintptr_t rva = 0xE212F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewHPPercent"; using Fn = Fn_get_PreviewHPPercent; };
    ::System::Single get_PreviewHPPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_PREVIEWHPPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_PREVIEWHPPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldPercent { static constexpr ::std::uintptr_t rva = 0xE213050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldPercent"; using Fn = Fn_get_ShieldPercent; };
    ::System::Single get_ShieldPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_SHIELDPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_SHIELDPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewShieldPercent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewShieldPercent { static constexpr ::std::uintptr_t rva = 0xE213120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewShieldPercent"; using Fn = Fn_get_PreviewShieldPercent; };
    ::System::Single get_PreviewShieldPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_PREVIEWSHIELDPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_PREVIEWSHIELDPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBoss = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBoss { static constexpr ::std::uintptr_t rva = 0xE213210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBoss"; using Fn = Fn_get_IsBoss; };
    ::System::Boolean get_IsBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISBOSS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::RPG::GameCore::MonsterRank (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xE213270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::RPG::GameCore::MonsterRank get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonsterRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPhase { static constexpr ::std::uintptr_t rva = 0xE2132C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPhase"; using Fn = Fn_get_CurPhase; };
    ::System::UInt32 get_CurPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CURPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_CURPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPhase { static constexpr ::std::uintptr_t rva = 0xE213310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPhase"; using Fn = Fn_get_MaxPhase; };
    ::System::UInt32 get_MaxPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_MAXPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_MAXPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE213360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE2133C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadRoundIconPath"; using Fn = Fn_get_HeadRoundIconPath; };
    ::System::String* get_HeadRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_HEADROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_HEADROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHaveBlockShield = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHaveBlockShield { static constexpr ::std::uintptr_t rva = 0xE213410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHaveBlockShield"; using Fn = Fn_get_IsHaveBlockShield; };
    ::System::Boolean get_IsHaveBlockShield(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISHAVEBLOCKSHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISHAVEBLOCKSHIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHudShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHudShow { static constexpr ::std::uintptr_t rva = 0xE213590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHudShow"; using Fn = Fn_get_IsHudShow; };
    ::System::Boolean get_IsHudShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISHUDSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISHUDSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnergyBarArea = ::RPG::Client::FateRin::Battle::IFateRinBattleEnemyEnergyBarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnergyBarArea { static constexpr ::std::uintptr_t rva = 0xE2135E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnergyBarArea"; using Fn = Fn_get_EnergyBarArea; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleEnemyEnergyBarViewModel* get_EnergyBarArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ENERGYBARAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleEnemyEnergyBarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ENERGYBARAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialMarkArea = ::RPG::Client::FateRin::Battle::IFateRinBattleEnemySpecialMarkViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialMarkArea { static constexpr ::std::uintptr_t rva = 0xE2135F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialMarkArea"; using Fn = Fn_get_SpecialMarkArea; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleEnemySpecialMarkViewModel* get_SpecialMarkArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_SPECIALMARKAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleEnemySpecialMarkViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_SPECIALMARKAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleEventSpecialMarkArea = ::RPG::Client::FateRin::Battle::IFateRinBattleEnemySpecialMarkViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleEventSpecialMarkArea { static constexpr ::std::uintptr_t rva = 0xE213600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleEventSpecialMarkArea"; using Fn = Fn_get_BattleEventSpecialMarkArea; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleEnemySpecialMarkViewModel* get_BattleEventSpecialMarkArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_BATTLEEVENTSPECIALMARKAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleEnemySpecialMarkViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_BATTLEEVENTSPECIALMARKAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatusArea = ::FOOFKOELLGH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatusArea { static constexpr ::std::uintptr_t rva = 0xE213610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatusArea"; using Fn = Fn_get_StatusArea; };
    ::FOOFKOELLGH* get_StatusArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_STATUSAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOOFKOELLGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_STATUSAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NavigateToTeamDetail = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavigateToTeamDetail { static constexpr ::std::uintptr_t rva = 0xE213620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavigateToTeamDetail"; using Fn = Fn_get_NavigateToTeamDetail; };
    ::CEEGMMCFCBG* get_NavigateToTeamDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_NAVIGATETOTEAMDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_NAVIGATETOTEAMDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldPos = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPos { static constexpr ::std::uintptr_t rva = 0xE213630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPos"; using Fn = Fn_get_WorldPos; };
    ::RPG::MVector3 get_WorldPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_WORLDPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_WORLDPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PosIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosIndex { static constexpr ::std::uintptr_t rva = 0xE2136C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosIndex"; using Fn = Fn_get_PosIndex; };
    ::System::UInt32 get_PosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_POSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_POSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PosIndex { static constexpr ::std::uintptr_t rva = 0xE2136D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosIndex"; using Fn = Fn_set_PosIndex; };
    ::System::Void set_PosIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SET_POSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SET_POSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowIntent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowIntent { static constexpr ::std::uintptr_t rva = 0xE2136E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowIntent"; using Fn = Fn_get_IsShowIntent; };
    ::System::Boolean get_IsShowIntent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISSHOWINTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISSHOWINTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShortHPBar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShortHPBar { static constexpr ::std::uintptr_t rva = 0xE213790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShortHPBar"; using Fn = Fn_get_IsShortHPBar; };
    ::System::Boolean get_IsShortHPBar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISSHORTHPBAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISSHORTHPBAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAlive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAlive { static constexpr ::std::uintptr_t rva = 0xE2137F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAlive"; using Fn = Fn_get_IsAlive; };
    ::System::Boolean get_IsAlive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISALIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_GET_ISALIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAlive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAlive { static constexpr ::std::uintptr_t rva = 0xE213800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAlive"; using Fn = Fn_set_IsAlive; };
    ::System::Void set_IsAlive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SET_ISALIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_SET_ISALIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnHPChangeWithDelta = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnHPChangeWithDelta { static constexpr ::std::uintptr_t rva = 0xE213810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnHPChangeWithDelta"; using Fn = Fn_add_OnHPChangeWithDelta; };
    ::System::Void add_OnHPChangeWithDelta(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADD_ONHPCHANGEWITHDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADD_ONHPCHANGEWITHDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnHPChangeWithDelta = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnHPChangeWithDelta { static constexpr ::std::uintptr_t rva = 0xE213870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnHPChangeWithDelta"; using Fn = Fn_remove_OnHPChangeWithDelta; };
    ::System::Void remove_OnHPChangeWithDelta(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_REMOVE_ONHPCHANGEWITHDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_REMOVE_ONHPCHANGEWITHDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnStatusChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnStatusChange { static constexpr ::std::uintptr_t rva = 0xE2138D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnStatusChange"; using Fn = Fn_add_OnStatusChange; };
    ::System::Void add_OnStatusChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADD_ONSTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADD_ONSTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnStatusChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnStatusChange { static constexpr ::std::uintptr_t rva = 0xE213930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnStatusChange"; using Fn = Fn_remove_OnStatusChange; };
    ::System::Void remove_OnStatusChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_REMOVE_ONSTATUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_REMOVE_ONSTATUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPosChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnPosChange { static constexpr ::std::uintptr_t rva = 0xE213990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPosChange"; using Fn = Fn_add_OnPosChange; };
    ::System::Void add_OnPosChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADD_ONPOSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_ADD_ONPOSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPosChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnPosChange { static constexpr ::std::uintptr_t rva = 0xE2139F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPosChange"; using Fn = Fn_remove_OnPosChange; };
    ::System::Void remove_OnPosChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_REMOVE_ONPOSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEENEMYHUDSINGLEVIEWMODEL_REMOVE_ONPOSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleEnemyHudSingleViewModel) == 0xA0, "FateRinBattleEnemyHudSingleViewModel size mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_BattleEventSpecialMarkArea_k_u_BackingField) == 0x20, "FateRinBattleEnemyHudSingleViewModel.m_BattleEventSpecialMarkArea_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_Messenger) == 0x28, "FateRinBattleEnemyHudSingleViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_UIPresentService) == 0x30, "FateRinBattleEnemyHudSingleViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, OnHPChangeWithDelta) == 0x38, "FateRinBattleEnemyHudSingleViewModel.OnHPChangeWithDelta offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, OnStatusChange) == 0x40, "FateRinBattleEnemyHudSingleViewModel.OnStatusChange offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_GameStateModel) == 0x48, "FateRinBattleEnemyHudSingleViewModel.m_GameStateModel offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_EnergyBarArea_k_u_BackingField) == 0x50, "FateRinBattleEnemyHudSingleViewModel.m_EnergyBarArea_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_StatusArea_k_u_BackingField) == 0x58, "FateRinBattleEnemyHudSingleViewModel.m_StatusArea_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, OnPosChange) == 0x60, "FateRinBattleEnemyHudSingleViewModel.OnPosChange offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_Model) == 0x68, "FateRinBattleEnemyHudSingleViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_MessageHandler) == 0x70, "FateRinBattleEnemyHudSingleViewModel.m_MessageHandler offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_SpecialMarkArea_k_u_BackingField) == 0x78, "FateRinBattleEnemyHudSingleViewModel.m_SpecialMarkArea_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_LuaTable) == 0x80, "FateRinBattleEnemyHudSingleViewModel.m_LuaTable offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_NavigateToTeamDetail_k_u_BackingField) == 0x88, "FateRinBattleEnemyHudSingleViewModel.m_NavigateToTeamDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_IsAlive_k_u_BackingField) == 0x90, "FateRinBattleEnemyHudSingleViewModel.m_IsAlive_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_HudHideType) == 0x94, "FateRinBattleEnemyHudSingleViewModel.m_HudHideType offset mismatch");
static_assert(offsetof(FateRinBattleEnemyHudSingleViewModel, m_PosIndex_k_u_BackingField) == 0x98, "FateRinBattleEnemyHudSingleViewModel.m_PosIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
