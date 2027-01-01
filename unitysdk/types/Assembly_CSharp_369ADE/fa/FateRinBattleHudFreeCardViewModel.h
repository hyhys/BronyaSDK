#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/if/IFateRinBattleHudFreeCardViewModel__CardStat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2184C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_ONINTERACTIONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xE22C220)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_APPLYCARDAREADISPLAYSTATE_OFFSET UNITYSDK_OFFSET(0xE22C270)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SYNCCARDFROMAREA_OFFSET UNITYSDK_OFFSET(0xE22C4D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_MAPPHASETOCARDSTATE_OFFSET UNITYSDK_OFFSET(0xE22C550)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_MAPFINDINGTARGETTOCARDSTATE_OFFSET UNITYSDK_OFFSET(0xE22C5F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE22C650)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_STATE_OFFSET UNITYSDK_OFFSET(0xE22C660)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_HANDCARDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE22C670)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_HANDCARDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE22C680)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_DRAGPOINTERPOS_OFFSET UNITYSDK_OFFSET(0xE22C690)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_DRAGPOINTERPOS_OFFSET UNITYSDK_OFFSET(0xE22C6A0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_ISSHOWTARGETINGCURVE_OFFSET UNITYSDK_OFFSET(0xE22C6B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_ISSHOWTARGETINGCURVE_OFFSET UNITYSDK_OFFSET(0xE22C6C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_ISTARGETINGENEMY_OFFSET UNITYSDK_OFFSET(0xE22C6D0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_ISTARGETINGENEMY_OFFSET UNITYSDK_OFFSET(0xE22C6E0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_ADD_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE22C6F0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_REMOVE_ONSTATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE22C750)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_ADD_ONCARDCHANGED_OFFSET UNITYSDK_OFFSET(0xE22C7B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_REMOVE_ONCARDCHANGED_OFFSET UNITYSDK_OFFSET(0xE22C810)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleHudFreeCardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85621u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CardArea = 0x20u;
    static constexpr ::std::size_t kField_OnCardChanged = 0x28u;
    static constexpr ::std::size_t kField_m_HandCardViewModel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_OnStateUpdate = 0x38u;
    static constexpr ::std::size_t kField_m_DragPointerPos_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsTargetingEnemy_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsShowTargetingCurve_k_u_BackingField = 0x49u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2184C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInteractionStateChanged = 0xE22C220u;
    static constexpr ::std::uintptr_t kRva_m_ApplyCardAreaDisplayState = 0xE22C270u;
    static constexpr ::std::uintptr_t kRva_m_SyncCardFromArea = 0xE22C4D0u;
    static constexpr ::std::uintptr_t kRva_m_MapPhaseToCardState = 0xE22C550u;
    static constexpr ::std::uintptr_t kRva_m_MapFindingTargetToCardState = 0xE22C5F0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE22C650u;
    static constexpr int kSlot_get_State = 6;
    static constexpr ::std::uintptr_t kRva_set_State = 0xE22C660u;
    static constexpr ::std::uintptr_t kRva_get_HandCardViewModel = 0xE22C670u;
    static constexpr int kSlot_get_HandCardViewModel = 7;
    static constexpr ::std::uintptr_t kRva_set_HandCardViewModel = 0xE22C680u;
    static constexpr ::std::uintptr_t kRva_get_DragPointerPos = 0xE22C690u;
    static constexpr int kSlot_get_DragPointerPos = 8;
    static constexpr ::std::uintptr_t kRva_set_DragPointerPos = 0xE22C6A0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowTargetingCurve = 0xE22C6B0u;
    static constexpr int kSlot_get_IsShowTargetingCurve = 9;
    static constexpr ::std::uintptr_t kRva_set_IsShowTargetingCurve = 0xE22C6C0u;
    static constexpr ::std::uintptr_t kRva_get_IsTargetingEnemy = 0xE22C6D0u;
    static constexpr int kSlot_get_IsTargetingEnemy = 10;
    static constexpr ::std::uintptr_t kRva_set_IsTargetingEnemy = 0xE22C6E0u;
    static constexpr ::std::uintptr_t kRva_add_OnStateUpdate = 0xE22C6F0u;
    static constexpr int kSlot_add_OnStateUpdate = 11;
    static constexpr ::std::uintptr_t kRva_remove_OnStateUpdate = 0xE22C750u;
    static constexpr int kSlot_remove_OnStateUpdate = 12;
    static constexpr ::std::uintptr_t kRva_add_OnCardChanged = 0xE22C7B0u;
    static constexpr int kSlot_add_OnCardChanged = 13;
    static constexpr ::std::uintptr_t kRva_remove_OnCardChanged = 0xE22C810u;
    static constexpr int kSlot_remove_OnCardChanged = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleHudFreeCardViewModel_TypeDefinitionIndex = 85621u;
#pragma pack(push, 1)
class FateRinBattleHudFreeCardViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* m_CardArea; // 0x20
    ::RPG::Client::FateRin::ViewModelEventHandler* OnCardChanged; // 0x28
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardDisplayViewModel* m_HandCardViewModel_k_u_BackingField; // 0x30
    ::RPG::Client::FateRin::ViewModelEventHandler* OnStateUpdate; // 0x38
    ::UnityEngine::Vector2 m_DragPointerPos_k_u_BackingField; // 0x40
    ::System::Boolean m_IsTargetingEnemy_k_u_BackingField; // 0x48
    ::System::Boolean m_IsShowTargetingCurve_k_u_BackingField; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState m_State_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2184C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudCardAreaViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInteractionStateChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInteractionStateChanged { static constexpr ::std::uintptr_t rva = 0xE22C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnInteractionStateChanged"; using Fn = Fn_m_OnInteractionStateChanged; };
    ::System::Void m_OnInteractionStateChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_ONINTERACTIONSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_ONINTERACTIONSTATECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyCardAreaDisplayState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyCardAreaDisplayState { static constexpr ::std::uintptr_t rva = 0xE22C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyCardAreaDisplayState"; using Fn = Fn_m_ApplyCardAreaDisplayState; };
    ::System::Void m_ApplyCardAreaDisplayState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_APPLYCARDAREADISPLAYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_APPLYCARDAREADISPLAYSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncCardFromArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncCardFromArea { static constexpr ::std::uintptr_t rva = 0xE22C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncCardFromArea"; using Fn = Fn_m_SyncCardFromArea; };
    ::System::Void m_SyncCardFromArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SYNCCARDFROMAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SYNCCARDFROMAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MapPhaseToCardState = ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState (*)(::RPG::Client::FateRin::Battle::CardInteractionPhase, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_MapPhaseToCardState { static constexpr ::std::uintptr_t rva = 0xE22C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MapPhaseToCardState"; using Fn = Fn_m_MapPhaseToCardState; };
    static ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState m_MapPhaseToCardState(::RPG::Client::FateRin::Battle::CardInteractionPhase a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_MAPPHASETOCARDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState (*)(::RPG::Client::FateRin::Battle::CardInteractionPhase, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_MAPPHASETOCARDSTATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_MapFindingTargetToCardState = ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_m_MapFindingTargetToCardState { static constexpr ::std::uintptr_t rva = 0xE22C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MapFindingTargetToCardState"; using Fn = Fn_m_MapFindingTargetToCardState; };
    static ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState m_MapFindingTargetToCardState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_MAPFINDINGTARGETTOCARDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_MAPFINDINGTARGETTOCARDSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE22C650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xE22C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudFreeCardViewModel__CardState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HandCardViewModel = ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardDisplayViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandCardViewModel { static constexpr ::std::uintptr_t rva = 0xE22C670u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_HandCardViewModel"; using Fn = Fn_get_HandCardViewModel; };
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardDisplayViewModel* get_HandCardViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_HANDCARDVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardDisplayViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_HANDCARDVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardDisplayViewModel* CallVirtual_get_HandCardViewModel() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardDisplayViewModel*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_HandCardViewModel = ::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardDisplayViewModel*, const ::MethodInfo*);
    struct Hook_set_HandCardViewModel { static constexpr ::std::uintptr_t rva = 0xE22C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HandCardViewModel"; using Fn = Fn_set_HandCardViewModel; };
    ::System::Void set_HandCardViewModel(::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardDisplayViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_HANDCARDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Battle::IFateRinBattleHudHandCardDisplayViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_HANDCARDVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DragPointerPos = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DragPointerPos { static constexpr ::std::uintptr_t rva = 0xE22C690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_DragPointerPos"; using Fn = Fn_get_DragPointerPos; };
    ::UnityEngine::Vector2 get_DragPointerPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_DRAGPOINTERPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_DRAGPOINTERPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_DragPointerPos() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_DragPointerPos = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_DragPointerPos { static constexpr ::std::uintptr_t rva = 0xE22C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DragPointerPos"; using Fn = Fn_set_DragPointerPos; };
    ::System::Void set_DragPointerPos(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_DRAGPOINTERPOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_DRAGPOINTERPOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowTargetingCurve = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowTargetingCurve { static constexpr ::std::uintptr_t rva = 0xE22C6B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsShowTargetingCurve"; using Fn = Fn_get_IsShowTargetingCurve; };
    ::System::Boolean get_IsShowTargetingCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_ISSHOWTARGETINGCURVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_ISSHOWTARGETINGCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowTargetingCurve() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IsShowTargetingCurve = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowTargetingCurve { static constexpr ::std::uintptr_t rva = 0xE22C6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowTargetingCurve"; using Fn = Fn_set_IsShowTargetingCurve; };
    ::System::Void set_IsShowTargetingCurve(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_ISSHOWTARGETINGCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_ISSHOWTARGETINGCURVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTargetingEnemy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTargetingEnemy { static constexpr ::std::uintptr_t rva = 0xE22C6D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsTargetingEnemy"; using Fn = Fn_get_IsTargetingEnemy; };
    ::System::Boolean get_IsTargetingEnemy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_ISTARGETINGENEMY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_GET_ISTARGETINGENEMY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTargetingEnemy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsTargetingEnemy = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTargetingEnemy { static constexpr ::std::uintptr_t rva = 0xE22C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTargetingEnemy"; using Fn = Fn_set_IsTargetingEnemy; };
    ::System::Void set_IsTargetingEnemy(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_ISTARGETINGENEMY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_SET_ISTARGETINGENEMY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnStateUpdate = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xE22C6F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "add_OnStateUpdate"; using Fn = Fn_add_OnStateUpdate; };
    ::System::Void add_OnStateUpdate(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_ADD_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_ADD_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnStateUpdate(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_remove_OnStateUpdate = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnStateUpdate { static constexpr ::std::uintptr_t rva = 0xE22C750u; static constexpr int slot = 12; static constexpr ::std::string_view name = "remove_OnStateUpdate"; using Fn = Fn_remove_OnStateUpdate; };
    ::System::Void remove_OnStateUpdate(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_REMOVE_ONSTATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_REMOVE_ONSTATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnStateUpdate(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_add_OnCardChanged = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnCardChanged { static constexpr ::std::uintptr_t rva = 0xE22C7B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_OnCardChanged"; using Fn = Fn_add_OnCardChanged; };
    ::System::Void add_OnCardChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_ADD_ONCARDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_ADD_ONCARDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnCardChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_OnCardChanged = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnCardChanged { static constexpr ::std::uintptr_t rva = 0xE22C810u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_OnCardChanged"; using Fn = Fn_remove_OnCardChanged; };
    ::System::Void remove_OnCardChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_REMOVE_ONCARDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEHUDFREECARDVIEWMODEL_REMOVE_ONCARDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnCardChanged(::RPG::Client::FateRin::ViewModelEventHandler* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleHudFreeCardViewModel) == 0x50, "FateRinBattleHudFreeCardViewModel size mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardViewModel, m_CardArea) == 0x20, "FateRinBattleHudFreeCardViewModel.m_CardArea offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardViewModel, OnCardChanged) == 0x28, "FateRinBattleHudFreeCardViewModel.OnCardChanged offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardViewModel, m_HandCardViewModel_k_u_BackingField) == 0x30, "FateRinBattleHudFreeCardViewModel.m_HandCardViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardViewModel, OnStateUpdate) == 0x38, "FateRinBattleHudFreeCardViewModel.OnStateUpdate offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardViewModel, m_DragPointerPos_k_u_BackingField) == 0x40, "FateRinBattleHudFreeCardViewModel.m_DragPointerPos_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardViewModel, m_IsTargetingEnemy_k_u_BackingField) == 0x48, "FateRinBattleHudFreeCardViewModel.m_IsTargetingEnemy_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardViewModel, m_IsShowTargetingCurve_k_u_BackingField) == 0x49, "FateRinBattleHudFreeCardViewModel.m_IsShowTargetingCurve_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleHudFreeCardViewModel, m_State_k_u_BackingField) == 0x4C, "FateRinBattleHudFreeCardViewModel.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
