#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ga/GameModeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8209F0)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_TICK_OFFSET UNITYSDK_OFFSET(0xD821510)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_REGISTEROVERRIDERACTION_OFFSET UNITYSDK_OFFSET(0xD823170)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_UNREGISTEROVERRIDERACTION_OFFSET UNITYSDK_OFFSET(0xD823210)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD823280)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD8213B0)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_REMOVENOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD823A80)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_REGISTEREASYTOUCHEVENTS_OFFSET UNITYSDK_OFFSET(0xD820C10)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_UNREGISTEREASYTOUCHEVENTS_OFFSET UNITYSDK_OFFSET(0xD8232E0)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_CHECKISNEEDSHOWCURSOR_OFFSET UNITYSDK_OFFSET(0xD822740)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_TRYSHOWORCLOSEPAGE_OFFSET UNITYSDK_OFFSET(0xD822F70)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_GETGOTOID_OFFSET UNITYSDK_OFFSET(0xD823D50)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISCANSHOWWHEEL_OFFSET UNITYSDK_OFFSET(0xD822DB0)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISCANSHOWCHESSROGUEWHEEL_OFFSET UNITYSDK_OFFSET(0xD822E50)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_GETACTIONTYPE_OFFSET UNITYSDK_OFFSET(0xD823F10)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISACTIONNAMEENABLE_OFFSET UNITYSDK_OFFSET(0xD823BE0)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONUIINCONTROLTIPUPDATE_OFFSET UNITYSDK_OFFSET(0xD823F70)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONMAZETOBATTLETRANSITBEGIN_OFFSET UNITYSDK_OFFSET(0xD823FE0)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONAPPLICATIONFOCUSCHANGE_OFFSET UNITYSDK_OFFSET(0xD824040)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONDISABLEADVENTUREINPUTHOTKEY_OFFSET UNITYSDK_OFFSET(0xD824110)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSIMPLETAP_OFFSET UNITYSDK_OFFSET(0xD824220)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSWIPESTART_OFFSET UNITYSDK_OFFSET(0xD824270)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSWIPE_OFFSET UNITYSDK_OFFSET(0xD8243F0)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSWIPEEND_OFFSET UNITYSDK_OFFSET(0xD824470)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONPINCHIN_OFFSET UNITYSDK_OFFSET(0xD8244E0)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONPINCHOUT_OFFSET UNITYSDK_OFFSET(0xD824550)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONPINCHEND_OFFSET UNITYSDK_OFFSET(0xD8245C0)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONTOUCHDOWN_OFFSET UNITYSDK_OFFSET(0xD824620)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONTOUCHUP_OFFSET UNITYSDK_OFFSET(0xD8246C0)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISINSAFEZOOM_OFFSET UNITYSDK_OFFSET(0xD824300)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_GET_ISBLOCKED_OFFSET UNITYSDK_OFFSET(0xD824770)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_SET_ISBLOCKED_OFFSET UNITYSDK_OFFSET(0xD824780)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_GET_ISLOCKINTERACTSELECT_OFFSET UNITYSDK_OFFSET(0xD824790)
#define RPG_CLIENT_ADVENTUREINPUTPROVIDER_SET_ISLOCKINTERACTSELECT_OFFSET UNITYSDK_OFFSET(0xD8247A0)

namespace RPG::Client {
namespace offsets {
struct AdventureInputProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63853u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShortCutWheelDialog = 0x10u;
    static constexpr ::std::size_t kField_m_AdventurePhase = 0x18u;
    static constexpr ::std::size_t kField_m_GameModeTypeList = 0x20u;
    static constexpr ::std::size_t kField_m_PlayerControl = 0x28u;
    static constexpr ::std::size_t kField_m_OverrideFunctions = 0x30u;
    static constexpr ::std::size_t kField_m_InputController = 0x38u;
    static constexpr ::std::size_t kField_m_IsExitTopPageOrDialog = 0x40u;
    static constexpr ::std::size_t kField_m_IsBlocked_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_IsLockInteractSelect = 0x42u;
    static constexpr ::std::size_t kField_bInSafeZoom = 0x43u;
    static constexpr ::std::size_t kField_m_DisableAdventureInputHotKey = 0x44u;
    static constexpr ::std::size_t kField_m_MaxTickTime = 0x48u;
    static constexpr ::std::size_t kField_m_TickTime = 0x4Cu;
    static constexpr ::std::size_t kField_m_AdventrueModeType = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8209F0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD821510u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_RegisterOverriderAction = 0xD823170u;
    static constexpr ::std::uintptr_t kRva_UnRegisterOverriderAction = 0xD823210u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD823280u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD8213B0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNotifyHandlers = 0xD823A80u;
    static constexpr ::std::uintptr_t kRva_m_RegisterEasyTouchEvents = 0xD820C10u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterEasyTouchEvents = 0xD8232E0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsNeedShowCursor = 0xD822740u;
    static constexpr ::std::uintptr_t kRva_m_TryShowOrClosePage = 0xD822F70u;
    static constexpr ::std::uintptr_t kRva_m_GetGotoID = 0xD823D50u;
    static constexpr ::std::uintptr_t kRva_m_IsCanShowWheel = 0xD822DB0u;
    static constexpr ::std::uintptr_t kRva_m_IsCanShowChessRogueWheel = 0xD822E50u;
    static constexpr ::std::uintptr_t kRva_m_GetActionType = 0xD823F10u;
    static constexpr ::std::uintptr_t kRva_m_IsActionNameEnable = 0xD823BE0u;
    static constexpr ::std::uintptr_t kRva_m_OnUIInControlTipUpdate = 0xD823F70u;
    static constexpr ::std::uintptr_t kRva_m_OnMazeToBattleTransitBegin = 0xD823FE0u;
    static constexpr ::std::uintptr_t kRva_m_OnApplicationFocusChange = 0xD824040u;
    static constexpr ::std::uintptr_t kRva_m_OnDisableAdventureInputHotKey = 0xD824110u;
    static constexpr ::std::uintptr_t kRva_m_OnSimpleTap = 0xD824220u;
    static constexpr ::std::uintptr_t kRva_m_OnSwipeStart = 0xD824270u;
    static constexpr ::std::uintptr_t kRva_m_OnSwipe = 0xD8243F0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwipeEnd = 0xD824470u;
    static constexpr ::std::uintptr_t kRva_m_OnPinchIn = 0xD8244E0u;
    static constexpr ::std::uintptr_t kRva_m_OnPinchOut = 0xD824550u;
    static constexpr ::std::uintptr_t kRva_m_OnPinchEnd = 0xD8245C0u;
    static constexpr ::std::uintptr_t kRva_m_OnTouchDown = 0xD824620u;
    static constexpr ::std::uintptr_t kRva_m_OnTouchUp = 0xD8246C0u;
    static constexpr ::std::uintptr_t kRva_m_IsInSafeZoom = 0xD824300u;
    static constexpr ::std::uintptr_t kRva_get_IsBlocked = 0xD824770u;
    static constexpr ::std::uintptr_t kRva_set_IsBlocked = 0xD824780u;
    static constexpr ::std::uintptr_t kRva_get_IsLockInteractSelect = 0xD824790u;
    static constexpr ::std::uintptr_t kRva_set_IsLockInteractSelect = 0xD8247A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureInputProvider_TypeDefinitionIndex = 63853u;
#pragma pack(push, 1)
class AdventureInputProvider : public ::Il2CppObject {
public:
    ::System::String* m_ShortCutWheelDialog; // 0x10
    ::RPG::Client::AdventurePhase* m_AdventurePhase; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameModeType>* m_GameModeTypeList; // 0x20
    ::RPG::Client::GamePlayLockTargetFunc* m_PlayerControl; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::Action*>* m_OverrideFunctions; // 0x30
    ::RPG::Client::InputDataController* m_InputController; // 0x38
    ::System::Boolean m_IsExitTopPageOrDialog; // 0x40
    ::System::Boolean m_IsBlocked_k_u_BackingField; // 0x41
    ::System::Boolean m_IsLockInteractSelect; // 0x42
    ::System::Boolean bInSafeZoom; // 0x43
    ::System::Boolean m_DisableAdventureInputHotKey; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single m_MaxTickTime; // 0x48
    ::System::Single m_TickTime; // 0x4C
    ::RPG::GameCore::GameModeType m_AdventrueModeType; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8209F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD821510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RegisterOverriderAction = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterOverriderAction { static constexpr ::std::uintptr_t rva = 0xD823170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOverriderAction"; using Fn = Fn_RegisterOverriderAction; };
    ::System::Void RegisterOverriderAction(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_REGISTEROVERRIDERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_REGISTEROVERRIDERACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterOverriderAction = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_UnRegisterOverriderAction { static constexpr ::std::uintptr_t rva = 0xD823210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterOverriderAction"; using Fn = Fn_UnRegisterOverriderAction; };
    ::System::Void UnRegisterOverriderAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_UNREGISTEROVERRIDERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_UNREGISTEROVERRIDERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD823280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD8213B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD823A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNotifyHandlers"; using Fn = Fn_m_RemoveNotifyHandlers; };
    ::System::Void m_RemoveNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_REMOVENOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_REMOVENOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterEasyTouchEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterEasyTouchEvents { static constexpr ::std::uintptr_t rva = 0xD820C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterEasyTouchEvents"; using Fn = Fn_m_RegisterEasyTouchEvents; };
    ::System::Void m_RegisterEasyTouchEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_REGISTEREASYTOUCHEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_REGISTEREASYTOUCHEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnRegisterEasyTouchEvents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegisterEasyTouchEvents { static constexpr ::std::uintptr_t rva = 0xD8232E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterEasyTouchEvents"; using Fn = Fn_m_UnRegisterEasyTouchEvents; };
    ::System::Void m_UnRegisterEasyTouchEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_UNREGISTEREASYTOUCHEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_UNREGISTEREASYTOUCHEVENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsNeedShowCursor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsNeedShowCursor { static constexpr ::std::uintptr_t rva = 0xD822740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsNeedShowCursor"; using Fn = Fn_m_CheckIsNeedShowCursor; };
    ::System::Boolean m_CheckIsNeedShowCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_CHECKISNEEDSHOWCURSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_CHECKISNEEDSHOWCURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryShowOrClosePage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TryShowOrClosePage { static constexpr ::std::uintptr_t rva = 0xD822F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowOrClosePage"; using Fn = Fn_m_TryShowOrClosePage; };
    ::System::Void m_TryShowOrClosePage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_TRYSHOWORCLOSEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_TRYSHOWORCLOSEPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGotoID = ::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetGotoID { static constexpr ::std::uintptr_t rva = 0xD823D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetGotoID"; using Fn = Fn_m_GetGotoID; };
    ::System::UInt32 m_GetGotoID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_GETGOTOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_GETGOTOID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsCanShowWheel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCanShowWheel { static constexpr ::std::uintptr_t rva = 0xD822DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanShowWheel"; using Fn = Fn_m_IsCanShowWheel; };
    ::System::Boolean m_IsCanShowWheel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISCANSHOWWHEEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISCANSHOWWHEEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsCanShowChessRogueWheel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsCanShowChessRogueWheel { static constexpr ::std::uintptr_t rva = 0xD822E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsCanShowChessRogueWheel"; using Fn = Fn_m_IsCanShowChessRogueWheel; };
    ::System::Boolean m_IsCanShowChessRogueWheel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISCANSHOWCHESSROGUEWHEEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISCANSHOWCHESSROGUEWHEEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActionType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetActionType { static constexpr ::std::uintptr_t rva = 0xD823F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetActionType"; using Fn = Fn_m_GetActionType; };
    ::System::UInt32 m_GetActionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_GETACTIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_GETACTIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsActionNameEnable = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_IsActionNameEnable { static constexpr ::std::uintptr_t rva = 0xD823BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsActionNameEnable"; using Fn = Fn_m_IsActionNameEnable; };
    ::System::Boolean m_IsActionNameEnable(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISACTIONNAMEENABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISACTIONNAMEENABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUIInControlTipUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUIInControlTipUpdate { static constexpr ::std::uintptr_t rva = 0xD823F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUIInControlTipUpdate"; using Fn = Fn_m_OnUIInControlTipUpdate; };
    ::System::Void m_OnUIInControlTipUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONUIINCONTROLTIPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONUIINCONTROLTIPUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMazeToBattleTransitBegin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMazeToBattleTransitBegin { static constexpr ::std::uintptr_t rva = 0xD823FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMazeToBattleTransitBegin"; using Fn = Fn_m_OnMazeToBattleTransitBegin; };
    ::System::Void m_OnMazeToBattleTransitBegin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONMAZETOBATTLETRANSITBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONMAZETOBATTLETRANSITBEGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnApplicationFocusChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnApplicationFocusChange { static constexpr ::std::uintptr_t rva = 0xD824040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnApplicationFocusChange"; using Fn = Fn_m_OnApplicationFocusChange; };
    ::System::Void m_OnApplicationFocusChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONAPPLICATIONFOCUSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONAPPLICATIONFOCUSCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDisableAdventureInputHotKey = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDisableAdventureInputHotKey { static constexpr ::std::uintptr_t rva = 0xD824110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDisableAdventureInputHotKey"; using Fn = Fn_m_OnDisableAdventureInputHotKey; };
    ::System::Void m_OnDisableAdventureInputHotKey(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONDISABLEADVENTUREINPUTHOTKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONDISABLEADVENTUREINPUTHOTKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSimpleTap = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnSimpleTap { static constexpr ::std::uintptr_t rva = 0xD824220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSimpleTap"; using Fn = Fn_m_OnSimpleTap; };
    ::System::Void m_OnSimpleTap(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSIMPLETAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSIMPLETAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwipeStart = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnSwipeStart { static constexpr ::std::uintptr_t rva = 0xD824270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwipeStart"; using Fn = Fn_m_OnSwipeStart; };
    ::System::Void m_OnSwipeStart(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSWIPESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSWIPESTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwipe = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnSwipe { static constexpr ::std::uintptr_t rva = 0xD8243F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwipe"; using Fn = Fn_m_OnSwipe; };
    ::System::Void m_OnSwipe(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSWIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSWIPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwipeEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnSwipeEnd { static constexpr ::std::uintptr_t rva = 0xD824470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwipeEnd"; using Fn = Fn_m_OnSwipeEnd; };
    ::System::Void m_OnSwipeEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSWIPEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONSWIPEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPinchIn = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnPinchIn { static constexpr ::std::uintptr_t rva = 0xD8244E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPinchIn"; using Fn = Fn_m_OnPinchIn; };
    ::System::Void m_OnPinchIn(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONPINCHIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONPINCHIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPinchOut = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnPinchOut { static constexpr ::std::uintptr_t rva = 0xD824550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPinchOut"; using Fn = Fn_m_OnPinchOut; };
    ::System::Void m_OnPinchOut(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONPINCHOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONPINCHOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPinchEnd = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnPinchEnd { static constexpr ::std::uintptr_t rva = 0xD8245C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPinchEnd"; using Fn = Fn_m_OnPinchEnd; };
    ::System::Void m_OnPinchEnd(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONPINCHEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONPINCHEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTouchDown = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnTouchDown { static constexpr ::std::uintptr_t rva = 0xD824620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTouchDown"; using Fn = Fn_m_OnTouchDown; };
    ::System::Void m_OnTouchDown(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONTOUCHDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONTOUCHDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTouchUp = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_m_OnTouchUp { static constexpr ::std::uintptr_t rva = 0xD8246C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTouchUp"; using Fn = Fn_m_OnTouchUp; };
    ::System::Void m_OnTouchUp(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONTOUCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ONTOUCHUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsInSafeZoom = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_IsInSafeZoom { static constexpr ::std::uintptr_t rva = 0xD824300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInSafeZoom"; using Fn = Fn_m_IsInSafeZoom; };
    ::System::Boolean m_IsInSafeZoom(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISINSAFEZOOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_ISINSAFEZOOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBlocked { static constexpr ::std::uintptr_t rva = 0xD824770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBlocked"; using Fn = Fn_get_IsBlocked; };
    ::System::Boolean get_IsBlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_GET_ISBLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_GET_ISBLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBlocked { static constexpr ::std::uintptr_t rva = 0xD824780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBlocked"; using Fn = Fn_set_IsBlocked; };
    ::System::Void set_IsBlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_SET_ISBLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_SET_ISBLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLockInteractSelect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLockInteractSelect { static constexpr ::std::uintptr_t rva = 0xD824790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLockInteractSelect"; using Fn = Fn_get_IsLockInteractSelect; };
    ::System::Boolean get_IsLockInteractSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_GET_ISLOCKINTERACTSELECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_GET_ISLOCKINTERACTSELECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLockInteractSelect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLockInteractSelect { static constexpr ::std::uintptr_t rva = 0xD8247A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLockInteractSelect"; using Fn = Fn_set_IsLockInteractSelect; };
    ::System::Void set_IsLockInteractSelect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREINPUTPROVIDER_SET_ISLOCKINTERACTSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREINPUTPROVIDER_SET_ISLOCKINTERACTSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureInputProvider) == 0x58, "AdventureInputProvider size mismatch");
static_assert(offsetof(AdventureInputProvider, m_ShortCutWheelDialog) == 0x10, "AdventureInputProvider.m_ShortCutWheelDialog offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_AdventurePhase) == 0x18, "AdventureInputProvider.m_AdventurePhase offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_GameModeTypeList) == 0x20, "AdventureInputProvider.m_GameModeTypeList offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_PlayerControl) == 0x28, "AdventureInputProvider.m_PlayerControl offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_OverrideFunctions) == 0x30, "AdventureInputProvider.m_OverrideFunctions offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_InputController) == 0x38, "AdventureInputProvider.m_InputController offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_IsExitTopPageOrDialog) == 0x40, "AdventureInputProvider.m_IsExitTopPageOrDialog offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_IsBlocked_k_u_BackingField) == 0x41, "AdventureInputProvider.m_IsBlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_IsLockInteractSelect) == 0x42, "AdventureInputProvider.m_IsLockInteractSelect offset mismatch");
static_assert(offsetof(AdventureInputProvider, bInSafeZoom) == 0x43, "AdventureInputProvider.bInSafeZoom offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_DisableAdventureInputHotKey) == 0x44, "AdventureInputProvider.m_DisableAdventureInputHotKey offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_MaxTickTime) == 0x48, "AdventureInputProvider.m_MaxTickTime offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_TickTime) == 0x4C, "AdventureInputProvider.m_TickTime offset mismatch");
static_assert(offsetof(AdventureInputProvider, m_AdventrueModeType) == 0x50, "AdventureInputProvider.m_AdventrueModeType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
