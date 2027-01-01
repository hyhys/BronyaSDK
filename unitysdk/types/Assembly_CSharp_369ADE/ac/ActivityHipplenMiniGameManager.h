#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenGameConfig.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityHipplenMiniGameManager__InnerState.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD63D940)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_OFFSET UNITYSDK_OFFSET(0xD63D8C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xD63D950)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xD63D9E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xD63DA70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD63E150)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GETGAME_OFFSET UNITYSDK_OFFSET(0xD63E200)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_STARTGAME_OFFSET UNITYSDK_OFFSET(0xD63E240)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REGISTERGAMEFINISHEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD63E2A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REGISTERGAMEGRADECHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xD63E310)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_ONGAMEFINISHED_OFFSET UNITYSDK_OFFSET(0xD63BA20)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_FIREEVENT_OFFSET UNITYSDK_OFFSET(0xD63C310)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REGISTEREVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xD63E380)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_UNREGISTEREVENTLISTENER_OFFSET UNITYSDK_OFFSET(0xD63E470)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_NOTIFYGAMEGRADECHANGED_OFFSET UNITYSDK_OFFSET(0xD63E560)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_MARKCANSTART_OFFSET UNITYSDK_OFFSET(0xD63E5D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_PAUSE_OFFSET UNITYSDK_OFFSET(0xD63E620)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_RESUME_OFFSET UNITYSDK_OFFSET(0xD63E6E0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_RESTART_OFFSET UNITYSDK_OFFSET(0xD63E7A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REPORT_OFFSET UNITYSDK_OFFSET(0xD63EA30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_LOADCHARACTER_OFFSET UNITYSDK_OFFSET(0xD63EB00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_ONUISCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xD63EB80)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_MAINCTRL_OFFSET UNITYSDK_OFFSET(0xD63EC40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_SET_MAINCTRL_OFFSET UNITYSDK_OFFSET(0xD63EC50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_CANRESTARTGAME_OFFSET UNITYSDK_OFFSET(0xD63E960)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_CANSTARTGAME_OFFSET UNITYSDK_OFFSET(0xD63EC60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_ISINTRIAL_OFFSET UNITYSDK_OFFSET(0xD63ECB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_SET_ISINTRIAL_OFFSET UNITYSDK_OFFSET(0xD63ECC0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_ADD_ONEVENT_OFFSET UNITYSDK_OFFSET(0xD63E410)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REMOVE_ONEVENT_OFFSET UNITYSDK_OFFSET(0xD63E500)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenMiniGameManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79153u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnEvent = 0x10u;
    static constexpr ::std::size_t kField_m_OnGameGradeChanged = 0x18u;
    static constexpr ::std::size_t kField_m_GameReporter = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentGame = 0x28u;
    static constexpr ::std::size_t kField_m_Root = 0x30u;
    static constexpr ::std::size_t kField_m_MainCtrl_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_OnGameFinished = 0x40u;
    static constexpr ::std::size_t kField_m_State = 0x48u;
    static constexpr ::std::size_t kField_m_IsInTrial_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD63D940u;
    static constexpr ::std::uintptr_t kRva_Get = 0xD63D8C0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD63D950u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xD63D9E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD63DA70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD63E150u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GetGame = 0xD63E200u;
    static constexpr ::std::uintptr_t kRva_StartGame = 0xD63E240u;
    static constexpr ::std::uintptr_t kRva_RegisterGameFinishedCallback = 0xD63E2A0u;
    static constexpr ::std::uintptr_t kRva_RegisterGameGradeChangedCallback = 0xD63E310u;
    static constexpr ::std::uintptr_t kRva_OnGameFinished = 0xD63BA20u;
    static constexpr ::std::uintptr_t kRva_FireEvent = 0xD63C310u;
    static constexpr ::std::uintptr_t kRva_RegisterEventListener = 0xD63E380u;
    static constexpr ::std::uintptr_t kRva_UnregisterEventListener = 0xD63E470u;
    static constexpr ::std::uintptr_t kRva_NotifyGameGradeChanged = 0xD63E560u;
    static constexpr ::std::uintptr_t kRva_MarkCanStart = 0xD63E5D0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xD63E620u;
    static constexpr int kSlot_Pause = 6;
    static constexpr ::std::uintptr_t kRva_Resume = 0xD63E6E0u;
    static constexpr int kSlot_Resume = 7;
    static constexpr ::std::uintptr_t kRva_Restart = 0xD63E7A0u;
    static constexpr ::std::uintptr_t kRva_Report = 0xD63EA30u;
    static constexpr int kSlot_Report = 8;
    static constexpr ::std::uintptr_t kRva_LoadCharacter = 0xD63EB00u;
    static constexpr ::std::uintptr_t kRva_OnUIScreenSizeChanged = 0xD63EB80u;
    static constexpr int kSlot_OnUIScreenSizeChanged = 9;
    static constexpr ::std::uintptr_t kRva_get_MainCtrl = 0xD63EC40u;
    static constexpr ::std::uintptr_t kRva_set_MainCtrl = 0xD63EC50u;
    static constexpr ::std::uintptr_t kRva_get_CanRestartGame = 0xD63E960u;
    static constexpr ::std::uintptr_t kRva_get_CanStartGame = 0xD63EC60u;
    static constexpr ::std::uintptr_t kRva_get_IsInTrial = 0xD63ECB0u;
    static constexpr ::std::uintptr_t kRva_set_IsInTrial = 0xD63ECC0u;
    static constexpr ::std::uintptr_t kRva_add_u_OnEvent = 0xD63E410u;
    static constexpr ::std::uintptr_t kRva_remove_u_OnEvent = 0xD63E500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenMiniGameManager_TypeDefinitionIndex = 79153u;
#pragma pack(push, 1)
class ActivityHipplenMiniGameManager : public ::Il2CppObject {
public:
    using InnerState = ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameManager__InnerState;
    ::Il2CppObject* m_OnEvent; // 0x10
    ::Il2CppObject* m_OnGameGradeChanged; // 0x18
    ::ELMBLCNMADI* m_GameReporter; // 0x20
    ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameBase* m_CurrentGame; // 0x28
    ::UnityEngine::Transform* m_Root; // 0x30
    ::RPG::Client::ActivityHipplen::ActivityHipplenMainController* m_MainCtrl_k_u_BackingField; // 0x38
    ::Il2CppObject* m_OnGameFinished; // 0x40
    ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameManager__InnerState m_State; // 0x48
    ::System::Boolean m_IsInTrial_k_u_BackingField; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD63D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameManager* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xD63D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameManager* Get(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameManager* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD63D950u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xD63D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD63DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenGameConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD63E150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetGame = ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGame { static constexpr ::std::uintptr_t rva = 0xD63E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGame"; using Fn = Fn_GetGame; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameBase* GetGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GETGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GETGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartGame { static constexpr ::std::uintptr_t rva = 0xD63E240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartGame"; using Fn = Fn_StartGame; };
    ::System::Void StartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_STARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_STARTGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterGameFinishedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterGameFinishedCallback { static constexpr ::std::uintptr_t rva = 0xD63E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGameFinishedCallback"; using Fn = Fn_RegisterGameFinishedCallback; };
    ::System::Void RegisterGameFinishedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REGISTERGAMEFINISHEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REGISTERGAMEFINISHEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterGameGradeChangedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterGameGradeChangedCallback { static constexpr ::std::uintptr_t rva = 0xD63E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGameGradeChangedCallback"; using Fn = Fn_RegisterGameGradeChangedCallback; };
    ::System::Void RegisterGameGradeChangedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REGISTERGAMEGRADECHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REGISTERGAMEGRADECHANGEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGameFinished = ::System::Void (*)(void*, ::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*);
    struct Hook_OnGameFinished { static constexpr ::std::uintptr_t rva = 0xD63BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGameFinished"; using Fn = Fn_OnGameFinished; };
    ::System::Void OnGameFinished(::RPG::GameCore::HipplenGameGradeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_ONGAMEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_ONGAMEFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FireEvent = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_FireEvent { static constexpr ::std::uintptr_t rva = 0xD63C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FireEvent"; using Fn = Fn_FireEvent; };
    ::System::Void FireEvent(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_FIREEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_FIREEVENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterEventListener = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterEventListener { static constexpr ::std::uintptr_t rva = 0xD63E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterEventListener"; using Fn = Fn_RegisterEventListener; };
    ::System::Void RegisterEventListener(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REGISTEREVENTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REGISTEREVENTLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterEventListener = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnregisterEventListener { static constexpr ::std::uintptr_t rva = 0xD63E470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterEventListener"; using Fn = Fn_UnregisterEventListener; };
    ::System::Void UnregisterEventListener(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_UNREGISTEREVENTLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_UNREGISTEREVENTLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyGameGradeChanged = ::System::Void (*)(void*, ::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*);
    struct Hook_NotifyGameGradeChanged { static constexpr ::std::uintptr_t rva = 0xD63E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyGameGradeChanged"; using Fn = Fn_NotifyGameGradeChanged; };
    ::System::Void NotifyGameGradeChanged(::RPG::GameCore::HipplenGameGradeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_NOTIFYGAMEGRADECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenGameGradeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_NOTIFYGAMEGRADECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkCanStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkCanStart { static constexpr ::std::uintptr_t rva = 0xD63E5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkCanStart"; using Fn = Fn_MarkCanStart; };
    ::System::Void MarkCanStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_MARKCANSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_MARKCANSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xD63E620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Pause() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0xD63E6E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Resume() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Restart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Restart { static constexpr ::std::uintptr_t rva = 0xD63E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Restart"; using Fn = Fn_Restart; };
    ::System::Void Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_RESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_RESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Report = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Report { static constexpr ::std::uintptr_t rva = 0xD63EA30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report; };
    ::System::Void Report(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Report() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_LoadCharacter = ::System::Void (*)(void*, ::RPG::GameCore::HipplenMiniGameLoadCharacter*, const ::MethodInfo*);
    struct Hook_LoadCharacter { static constexpr ::std::uintptr_t rva = 0xD63EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadCharacter"; using Fn = Fn_LoadCharacter; };
    ::System::Void LoadCharacter(::RPG::GameCore::HipplenMiniGameLoadCharacter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_LOADCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenMiniGameLoadCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_LOADCHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUIScreenSizeChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUIScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xD63EB80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnUIScreenSizeChanged"; using Fn = Fn_OnUIScreenSizeChanged; };
    ::System::Void OnUIScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_ONUISCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_ONUISCREENSIZECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUIScreenSizeChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_MainCtrl = ::RPG::Client::ActivityHipplen::ActivityHipplenMainController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainCtrl { static constexpr ::std::uintptr_t rva = 0xD63EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainCtrl"; using Fn = Fn_get_MainCtrl; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenMainController* get_MainCtrl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_MAINCTRL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenMainController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_MAINCTRL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainCtrl = ::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenMainController*, const ::MethodInfo*);
    struct Hook_set_MainCtrl { static constexpr ::std::uintptr_t rva = 0xD63EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainCtrl"; using Fn = Fn_set_MainCtrl; };
    ::System::Void set_MainCtrl(::RPG::Client::ActivityHipplen::ActivityHipplenMainController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_SET_MAINCTRL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenMainController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_SET_MAINCTRL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRestartGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRestartGame { static constexpr ::std::uintptr_t rva = 0xD63E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRestartGame"; using Fn = Fn_get_CanRestartGame; };
    ::System::Boolean get_CanRestartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_CANRESTARTGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_CANRESTARTGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanStartGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanStartGame { static constexpr ::std::uintptr_t rva = 0xD63EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanStartGame"; using Fn = Fn_get_CanStartGame; };
    ::System::Boolean get_CanStartGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_CANSTARTGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_CANSTARTGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInTrial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInTrial { static constexpr ::std::uintptr_t rva = 0xD63ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInTrial"; using Fn = Fn_get_IsInTrial; };
    ::System::Boolean get_IsInTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_ISINTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_GET_ISINTRIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInTrial = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInTrial { static constexpr ::std::uintptr_t rva = 0xD63ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInTrial"; using Fn = Fn_set_IsInTrial; };
    ::System::Void set_IsInTrial(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_SET_ISINTRIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_SET_ISINTRIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_u_OnEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_u_OnEvent { static constexpr ::std::uintptr_t rva = 0xD63E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add__OnEvent"; using Fn = Fn_add_u_OnEvent; };
    ::System::Void add_u_OnEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_ADD_ONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_ADD_ONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_u_OnEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_u_OnEvent { static constexpr ::std::uintptr_t rva = 0xD63E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove__OnEvent"; using Fn = Fn_remove_u_OnEvent; };
    ::System::Void remove_u_OnEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REMOVE_ONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMINIGAMEMANAGER_REMOVE_ONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenMiniGameManager) == 0x50, "ActivityHipplenMiniGameManager size mismatch");
static_assert(offsetof(ActivityHipplenMiniGameManager, m_OnEvent) == 0x10, "ActivityHipplenMiniGameManager.m_OnEvent offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameManager, m_OnGameGradeChanged) == 0x18, "ActivityHipplenMiniGameManager.m_OnGameGradeChanged offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameManager, m_GameReporter) == 0x20, "ActivityHipplenMiniGameManager.m_GameReporter offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameManager, m_CurrentGame) == 0x28, "ActivityHipplenMiniGameManager.m_CurrentGame offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameManager, m_Root) == 0x30, "ActivityHipplenMiniGameManager.m_Root offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameManager, m_MainCtrl_k_u_BackingField) == 0x38, "ActivityHipplenMiniGameManager.m_MainCtrl_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameManager, m_OnGameFinished) == 0x40, "ActivityHipplenMiniGameManager.m_OnGameFinished offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameManager, m_State) == 0x48, "ActivityHipplenMiniGameManager.m_State offset mismatch");
static_assert(offsetof(ActivityHipplenMiniGameManager, m_IsInTrial_k_u_BackingField) == 0x4C, "ActivityHipplenMiniGameManager.m_IsInTrial_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
