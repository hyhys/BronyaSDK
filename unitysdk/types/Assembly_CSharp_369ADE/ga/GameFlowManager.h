#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GAMEFLOWMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B5AA0)
#define RPG_CLIENT_GAMEFLOWMANAGER_GET_CURRENTGAMEFLOWTYPE_OFFSET UNITYSDK_OFFSET(0xE3B4FD0)
#define RPG_CLIENT_GAMEFLOWMANAGER_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE3B50A0)
#define RPG_CLIENT_GAMEFLOWMANAGER_SET_CURRENT_OFFSET UNITYSDK_OFFSET(0xE3B50B0)
#define RPG_CLIENT_GAMEFLOWMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE3B50C0)
#define RPG_CLIENT_GAMEFLOWMANAGER_ENTERGAMEFLOW_OFFSET UNITYSDK_OFFSET(0xE3B49D0)
#define RPG_CLIENT_GAMEFLOWMANAGER_GETORTRYENTERGAMEFLOW_OFFSET UNITYSDK_OFFSET(0xE3B52A0)
#define RPG_CLIENT_GAMEFLOWMANAGER_GETGAMEFLOWBYTYPE_OFFSET UNITYSDK_OFFSET(0xE3B54F0)
#define RPG_CLIENT_GAMEFLOWMANAGER_EXITGAMEFLOW_OFFSET UNITYSDK_OFFSET(0xE3B5230)
#define RPG_CLIENT_GAMEFLOWMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE3B55D0)
#define RPG_CLIENT_GAMEFLOWMANAGER_ATTACH_OFFSET UNITYSDK_OFFSET(0xE3B5650)
#define RPG_CLIENT_GAMEFLOWMANAGER_DETACH_OFFSET UNITYSDK_OFFSET(0xE3B5730)
#define RPG_CLIENT_GAMEFLOWMANAGER_ONNETWORKRECONNECTED_OFFSET UNITYSDK_OFFSET(0xE3B5790)
#define RPG_CLIENT_GAMEFLOWMANAGER_AUTOSHOWADVENTUREUI_OFFSET UNITYSDK_OFFSET(0xE3B5820)
#define RPG_CLIENT_GAMEFLOWMANAGER_GOTO_OFFSET UNITYSDK_OFFSET(0xE3B4DD0)
#define RPG_CLIENT_GAMEFLOWMANAGER_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xE3B5890)
#define RPG_CLIENT_GAMEFLOWMANAGER_ONRECOVERGAMEFLOW_OFFSET UNITYSDK_OFFSET(0xE3B5900)
#define RPG_CLIENT_GAMEFLOWMANAGER_ONHIDELOADINGPAGE_OFFSET UNITYSDK_OFFSET(0xE3B59C0)
#define RPG_CLIENT_GAMEFLOWMANAGER_ONMAPCREATESTARTED_OFFSET UNITYSDK_OFFSET(0xE3B5A30)
#define RPG_CLIENT_GAMEFLOWMANAGER_EXITCURRENTFLOW_OFFSET UNITYSDK_OFFSET(0xE3B56E0)

namespace RPG::Client {
namespace offsets {
struct GameFlowManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66969u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Current_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B5AA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentGameFlowType = 0xE3B4FD0u;
    static constexpr ::std::uintptr_t kRva_get_Current = 0xE3B50A0u;
    static constexpr ::std::uintptr_t kRva_set_Current = 0xE3B50B0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE3B50C0u;
    static constexpr ::std::uintptr_t kRva_EnterGameFlow = 0xE3B49D0u;
    static constexpr ::std::uintptr_t kRva_GetOrTryEnterGameFlow = 0xE3B52A0u;
    static constexpr ::std::uintptr_t kRva_GetGameFlowByType = 0xE3B54F0u;
    static constexpr ::std::uintptr_t kRva_ExitGameFlow = 0xE3B5230u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE3B55D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Attach = 0xE3B5650u;
    static constexpr ::std::uintptr_t kRva_Detach = 0xE3B5730u;
    static constexpr ::std::uintptr_t kRva_OnNetworkReconnected = 0xE3B5790u;
    static constexpr ::std::uintptr_t kRva_AutoShowAdventureUI = 0xE3B5820u;
    static constexpr ::std::uintptr_t kRva_Goto = 0xE3B4DD0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xE3B5890u;
    static constexpr ::std::uintptr_t kRva_m_OnRecoverGameFlow = 0xE3B5900u;
    static constexpr ::std::uintptr_t kRva_m_OnHideLoadingPage = 0xE3B59C0u;
    static constexpr ::std::uintptr_t kRva_m_OnMapCreateStarted = 0xE3B5A30u;
    static constexpr ::std::uintptr_t kRva_m_ExitCurrentFlow = 0xE3B56E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameFlowManager_TypeDefinitionIndex = 66969u;
#pragma pack(push, 1)
class GameFlowManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::GameFlowManager__u_u_c_u_DisplayClass8_0;
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::GameFlowManager__u_u_c_u_DisplayClass9_0;
    ::RPG::Client::BaseGameFlow* m_Current_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentGameFlowType = ::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentGameFlowType { static constexpr ::std::uintptr_t rva = 0xE3B4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentGameFlowType"; using Fn = Fn_get_CurrentGameFlowType; };
    ::RPG::GameCore::GameFlowType get_CurrentGameFlowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_GET_CURRENTGAMEFLOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameFlowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_GET_CURRENTGAMEFLOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Current = ::RPG::Client::BaseGameFlow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Current { static constexpr ::std::uintptr_t rva = 0xE3B50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Current"; using Fn = Fn_get_Current; };
    ::RPG::Client::BaseGameFlow* get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGameFlow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Current = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_set_Current { static constexpr ::std::uintptr_t rva = 0xE3B50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Current"; using Fn = Fn_set_Current; };
    ::System::Void set_Current(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_SET_CURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_SET_CURRENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE3B50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterGameFlow = ::Il2CppObject* (*)(void*, ::RPG::GameCore::GameFlowType, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnterGameFlow { static constexpr ::std::uintptr_t rva = 0xE3B49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGameFlow"; using Fn = Fn_EnterGameFlow; };
    ::Il2CppObject* EnterGameFlow(::RPG::GameCore::GameFlowType a1, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_ENTERGAMEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::GameFlowType, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_ENTERGAMEFLOW_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOrTryEnterGameFlow = ::Il2CppObject* (*)(void*, ::RPG::GameCore::GameFlowType, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetOrTryEnterGameFlow { static constexpr ::std::uintptr_t rva = 0xE3B52A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrTryEnterGameFlow"; using Fn = Fn_GetOrTryEnterGameFlow; };
    ::Il2CppObject* GetOrTryEnterGameFlow(::RPG::GameCore::GameFlowType a1, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_GETORTRYENTERGAMEFLOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::GameFlowType, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_GETORTRYENTERGAMEFLOW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetGameFlowByType = ::RPG::Client::BaseGameFlow* (*)(void*, ::RPG::GameCore::GameFlowType, const ::MethodInfo*);
    struct Hook_GetGameFlowByType { static constexpr ::std::uintptr_t rva = 0xE3B54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameFlowByType"; using Fn = Fn_GetGameFlowByType; };
    ::RPG::Client::BaseGameFlow* GetGameFlowByType(::RPG::GameCore::GameFlowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_GETGAMEFLOWBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGameFlow* (*)(void*, ::RPG::GameCore::GameFlowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_GETGAMEFLOWBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitGameFlow = ::System::Void (*)(void*, ::RPG::GameCore::GameFlowType, const ::MethodInfo*);
    struct Hook_ExitGameFlow { static constexpr ::std::uintptr_t rva = 0xE3B5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitGameFlow"; using Fn = Fn_ExitGameFlow; };
    ::System::Void ExitGameFlow(::RPG::GameCore::GameFlowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_EXITGAMEFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameFlowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_EXITGAMEFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE3B55D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Attach = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_Attach { static constexpr ::std::uintptr_t rva = 0xE3B5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Attach"; using Fn = Fn_Attach; };
    ::System::Void Attach(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_ATTACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_ATTACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Detach = ::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*);
    struct Hook_Detach { static constexpr ::std::uintptr_t rva = 0xE3B5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Detach"; using Fn = Fn_Detach; };
    ::System::Void Detach(::RPG::Client::BaseGameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_DETACH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BaseGameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_DETACH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNetworkReconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNetworkReconnected { static constexpr ::std::uintptr_t rva = 0xE3B5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNetworkReconnected"; using Fn = Fn_OnNetworkReconnected; };
    ::System::Void OnNetworkReconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_ONNETWORKRECONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_ONNETWORKRECONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AutoShowAdventureUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoShowAdventureUI { static constexpr ::std::uintptr_t rva = 0xE3B5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AutoShowAdventureUI"; using Fn = Fn_AutoShowAdventureUI; };
    ::System::Void AutoShowAdventureUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_AUTOSHOWADVENTUREUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_AUTOSHOWADVENTUREUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Goto = ::System::Void (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*);
    struct Hook_Goto { static constexpr ::std::uintptr_t rva = 0xE3B4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Goto"; using Fn = Fn_Goto; };
    ::System::Void Goto(::NDNBAKIOMIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_GOTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDNBAKIOMIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_GOTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xE3B5890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRecoverGameFlow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRecoverGameFlow { static constexpr ::std::uintptr_t rva = 0xE3B5900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRecoverGameFlow"; using Fn = Fn_m_OnRecoverGameFlow; };
    ::System::Void m_OnRecoverGameFlow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_ONRECOVERGAMEFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_ONRECOVERGAMEFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHideLoadingPage = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHideLoadingPage { static constexpr ::std::uintptr_t rva = 0xE3B59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideLoadingPage"; using Fn = Fn_m_OnHideLoadingPage; };
    ::System::Void m_OnHideLoadingPage(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_ONHIDELOADINGPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_ONHIDELOADINGPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMapCreateStarted = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMapCreateStarted { static constexpr ::std::uintptr_t rva = 0xE3B5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMapCreateStarted"; using Fn = Fn_m_OnMapCreateStarted; };
    ::System::Void m_OnMapCreateStarted(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_ONMAPCREATESTARTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_ONMAPCREATESTARTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ExitCurrentFlow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ExitCurrentFlow { static constexpr ::std::uintptr_t rva = 0xE3B56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitCurrentFlow"; using Fn = Fn_m_ExitCurrentFlow; };
    ::System::Void m_ExitCurrentFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GAMEFLOWMANAGER_EXITCURRENTFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GAMEFLOWMANAGER_EXITCURRENTFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameFlowManager) == 0x18, "GameFlowManager size mismatch");
static_assert(offsetof(GameFlowManager, m_Current_k_u_BackingField) == 0x10, "GameFlowManager.m_Current_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
