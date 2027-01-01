#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE227420)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE227600)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE227660)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ONBATTLEHUDTASKSETVISIBLEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE227850)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_REFRESHSHOWBYTURNSTATE_OFFSET UNITYSDK_OFFSET(0xE227770)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_REFRESHVIEWONSKILLEND_OFFSET UNITYSDK_OFFSET(0xE2277F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ENDPLAYERACTION_OFFSET UNITYSDK_OFFSET(0xE227990)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ISSHOWDOUBLECHECKDIALOG_OFFSET UNITYSDK_OFFSET(0xE227E70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_SETTODAYDONTSHOWDOUBLECHECKDIALOG_OFFSET UNITYSDK_OFFSET(0xE227FE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xE2278D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISPLAYERACTION_OFFSET UNITYSDK_OFFSET(0xE228110)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET UNITYSDK_OFFSET(0xE228160)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISHIGHLIGHTING_OFFSET UNITYSDK_OFFSET(0xE2281C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_SET_ISHIGHLIGHTING_OFFSET UNITYSDK_OFFSET(0xE2281D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISSTARTNEWTURN_OFFSET UNITYSDK_OFFSET(0xE2281E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_SET_ISSTARTNEWTURN_OFFSET UNITYSDK_OFFSET(0xE2281F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ENDPLAYERACTION_OFFSET UNITYSDK_OFFSET(0xE228200)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudEndActionButtonViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85610u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EndPlayerAction_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_BattleGameState = 0x30u;
    static constexpr ::std::size_t kField_m_BattleService = 0x38u;
    static constexpr ::std::size_t kField_m_IsShowByTask = 0x40u;
    static constexpr ::std::size_t kField_m_IsInteractableByTurnState = 0x41u;
    static constexpr ::std::size_t kField_m_IsStartNewTurn_k_u_BackingField = 0x42u;
    static constexpr ::std::size_t kField_m_IsShowByTurnState = 0x43u;
    static constexpr ::std::size_t kField_m_IsHighlighting_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE227420u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE227600u;
    static constexpr int kSlot_Dispose = 11;
    static constexpr ::std::uintptr_t kRva_m_OnBattleOnTurnStateChangeMessage = 0xE227660u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleHudTaskSetVisibleMessage = 0xE227850u;
    static constexpr ::std::uintptr_t kRva_m_RefreshShowByTurnState = 0xE227770u;
    static constexpr ::std::uintptr_t kRva_m_RefreshViewOnSkillEnd = 0xE2277F0u;
    static constexpr ::std::uintptr_t kRva_m_EndPlayerAction = 0xE227990u;
    static constexpr ::std::uintptr_t kRva_m_IsShowDoubleCheckDialog = 0xE227E70u;
    static constexpr ::std::uintptr_t kRva_m_SetTodayDontShowDoubleCheckDialog = 0xE227FE0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshView = 0xE2278D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerAction = 0xE228110u;
    static constexpr int kSlot_get_IsPlayerAction = 6;
    static constexpr ::std::uintptr_t kRva_get_IsShowByTurnState = 0xE228160u;
    static constexpr int kSlot_get_IsShowByTurnState = 7;
    static constexpr ::std::uintptr_t kRva_get_IsHighlighting = 0xE2281C0u;
    static constexpr int kSlot_get_IsHighlighting = 8;
    static constexpr ::std::uintptr_t kRva_set_IsHighlighting = 0xE2281D0u;
    static constexpr ::std::uintptr_t kRva_get_IsStartNewTurn = 0xE2281E0u;
    static constexpr int kSlot_get_IsStartNewTurn = 9;
    static constexpr ::std::uintptr_t kRva_set_IsStartNewTurn = 0xE2281F0u;
    static constexpr ::std::uintptr_t kRva_get_EndPlayerAction = 0xE228200u;
    static constexpr int kSlot_get_EndPlayerAction = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudEndActionButtonViewModel_TypeDefinitionIndex = 85610u;
#pragma pack(push, 1)
class FateRinBattleHudEndActionButtonViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::Battle::FateRinBattleHudEndActionButtonViewModel__u_u_c;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::FateRin::Battle::FateRinBattleHudEndActionButtonViewModel__u_u_c_u_DisplayClass6_0;
    ::CEEGMMCFCBG* m_EndPlayerAction_k_u_BackingField; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::EAHCLJPMCIG* m_BattleGameState; // 0x30
    ::BJMHJJIELLH* m_BattleService; // 0x38
    ::System::Boolean m_IsShowByTask; // 0x40
    ::System::Boolean m_IsInteractableByTurnState; // 0x41
    ::System::Boolean m_IsStartNewTurn_k_u_BackingField; // 0x42
    ::System::Boolean m_IsShowByTurnState; // 0x43
    ::System::Boolean m_IsHighlighting_k_u_BackingField; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EAHCLJPMCIG*, ::BJMHJJIELLH*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE227420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EAHCLJPMCIG* a1, ::BJMHJJIELLH* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EAHCLJPMCIG*, ::BJMHJJIELLH*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE227600u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_OnBattleOnTurnStateChangeMessage = ::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*);
    struct Hook_m_OnBattleOnTurnStateChangeMessage { static constexpr ::std::uintptr_t rva = 0xE227660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleOnTurnStateChangeMessage"; using Fn = Fn_m_OnBattleOnTurnStateChangeMessage; };
    ::System::Void m_OnBattleOnTurnStateChangeMessage(::EPEGJBOCNCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPEGJBOCNCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ONBATTLEONTURNSTATECHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleHudTaskSetVisibleMessage = ::System::Void (*)(void*, ::LDEKKFJLNGH*, const ::MethodInfo*);
    struct Hook_m_OnBattleHudTaskSetVisibleMessage { static constexpr ::std::uintptr_t rva = 0xE227850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleHudTaskSetVisibleMessage"; using Fn = Fn_m_OnBattleHudTaskSetVisibleMessage; };
    ::System::Void m_OnBattleHudTaskSetVisibleMessage(::LDEKKFJLNGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ONBATTLEHUDTASKSETVISIBLEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDEKKFJLNGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ONBATTLEHUDTASKSETVISIBLEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshShowByTurnState = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, ::RPG::GameCore::InsertActionType, const ::MethodInfo*);
    struct Hook_m_RefreshShowByTurnState { static constexpr ::std::uintptr_t rva = 0xE227770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshShowByTurnState"; using Fn = Fn_m_RefreshShowByTurnState; };
    ::System::Void m_RefreshShowByTurnState(::RPG::GameCore::TurnState a1, ::RPG::GameCore::InsertActionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_REFRESHSHOWBYTURNSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, ::RPG::GameCore::InsertActionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_REFRESHSHOWBYTURNSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshViewOnSkillEnd = ::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*);
    struct Hook_m_RefreshViewOnSkillEnd { static constexpr ::std::uintptr_t rva = 0xE2277F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshViewOnSkillEnd"; using Fn = Fn_m_RefreshViewOnSkillEnd; };
    ::System::Void m_RefreshViewOnSkillEnd(::RPG::GameCore::TurnState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_REFRESHVIEWONSKILLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_REFRESHVIEWONSKILLEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EndPlayerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EndPlayerAction { static constexpr ::std::uintptr_t rva = 0xE227990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EndPlayerAction"; using Fn = Fn_m_EndPlayerAction; };
    ::System::Void m_EndPlayerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ENDPLAYERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ENDPLAYERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowDoubleCheckDialog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsShowDoubleCheckDialog { static constexpr ::std::uintptr_t rva = 0xE227E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsShowDoubleCheckDialog"; using Fn = Fn_m_IsShowDoubleCheckDialog; };
    ::System::Boolean m_IsShowDoubleCheckDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ISSHOWDOUBLECHECKDIALOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_ISSHOWDOUBLECHECKDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetTodayDontShowDoubleCheckDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetTodayDontShowDoubleCheckDialog { static constexpr ::std::uintptr_t rva = 0xE227FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTodayDontShowDoubleCheckDialog"; using Fn = Fn_m_SetTodayDontShowDoubleCheckDialog; };
    ::System::Void m_SetTodayDontShowDoubleCheckDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_SETTODAYDONTSHOWDOUBLECHECKDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_SETTODAYDONTSHOWDOUBLECHECKDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshView { static constexpr ::std::uintptr_t rva = 0xE2278D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshView"; using Fn = Fn_m_RefreshView; };
    ::System::Void m_RefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_REFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayerAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerAction { static constexpr ::std::uintptr_t rva = 0xE228110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsPlayerAction"; using Fn = Fn_get_IsPlayerAction; };
    ::System::Boolean get_IsPlayerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISPLAYERACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISPLAYERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPlayerAction() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsShowByTurnState = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowByTurnState { static constexpr ::std::uintptr_t rva = 0xE228160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsShowByTurnState"; using Fn = Fn_get_IsShowByTurnState; };
    ::System::Boolean get_IsShowByTurnState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISSHOWBYTURNSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowByTurnState() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsHighlighting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHighlighting { static constexpr ::std::uintptr_t rva = 0xE2281C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsHighlighting"; using Fn = Fn_get_IsHighlighting; };
    ::System::Boolean get_IsHighlighting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISHIGHLIGHTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISHIGHLIGHTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsHighlighting() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IsHighlighting = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHighlighting { static constexpr ::std::uintptr_t rva = 0xE2281D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHighlighting"; using Fn = Fn_set_IsHighlighting; };
    ::System::Void set_IsHighlighting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_SET_ISHIGHLIGHTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_SET_ISHIGHLIGHTING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsStartNewTurn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStartNewTurn { static constexpr ::std::uintptr_t rva = 0xE2281E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsStartNewTurn"; using Fn = Fn_get_IsStartNewTurn; };
    ::System::Boolean get_IsStartNewTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISSTARTNEWTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ISSTARTNEWTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsStartNewTurn() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsStartNewTurn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsStartNewTurn { static constexpr ::std::uintptr_t rva = 0xE2281F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsStartNewTurn"; using Fn = Fn_set_IsStartNewTurn; };
    ::System::Void set_IsStartNewTurn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_SET_ISSTARTNEWTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_SET_ISSTARTNEWTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndPlayerAction = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndPlayerAction { static constexpr ::std::uintptr_t rva = 0xE228200u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_EndPlayerAction"; using Fn = Fn_get_EndPlayerAction; };
    ::CEEGMMCFCBG* get_EndPlayerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ENDPLAYERACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDENDACTIONBUTTONVIEWMODEL_GET_ENDPLAYERACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_EndPlayerAction() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudEndActionButtonViewModel) == 0x48, "FateRinBattleHudEndActionButtonViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudEndActionButtonViewModel, m_EndPlayerAction_k_u_BackingField) == 0x20, "FateRinBattleHudEndActionButtonViewModel.m_EndPlayerAction_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudEndActionButtonViewModel, m_Messenger) == 0x28, "FateRinBattleHudEndActionButtonViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleHudEndActionButtonViewModel, m_BattleGameState) == 0x30, "FateRinBattleHudEndActionButtonViewModel.m_BattleGameState offset mismatch");
static_assert(offsetof(FateRinBattleHudEndActionButtonViewModel, m_BattleService) == 0x38, "FateRinBattleHudEndActionButtonViewModel.m_BattleService offset mismatch");
static_assert(offsetof(FateRinBattleHudEndActionButtonViewModel, m_IsShowByTask) == 0x40, "FateRinBattleHudEndActionButtonViewModel.m_IsShowByTask offset mismatch");
static_assert(offsetof(FateRinBattleHudEndActionButtonViewModel, m_IsInteractableByTurnState) == 0x41, "FateRinBattleHudEndActionButtonViewModel.m_IsInteractableByTurnState offset mismatch");
static_assert(offsetof(FateRinBattleHudEndActionButtonViewModel, m_IsStartNewTurn_k_u_BackingField) == 0x42, "FateRinBattleHudEndActionButtonViewModel.m_IsStartNewTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudEndActionButtonViewModel, m_IsShowByTurnState) == 0x43, "FateRinBattleHudEndActionButtonViewModel.m_IsShowByTurnState offset mismatch");
static_assert(offsetof(FateRinBattleHudEndActionButtonViewModel, m_IsHighlighting_k_u_BackingField) == 0x44, "FateRinBattleHudEndActionButtonViewModel.m_IsHighlighting_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
