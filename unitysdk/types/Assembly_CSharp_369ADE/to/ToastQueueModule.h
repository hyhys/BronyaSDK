#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TOASTQUEUEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF715400)
#define RPG_CLIENT_TOASTQUEUEMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF714670)
#define RPG_CLIENT_TOASTQUEUEMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF714730)
#define RPG_CLIENT_TOASTQUEUEMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF714800)
#define RPG_CLIENT_TOASTQUEUEMODULE_TRYADDLOGINTOASTBYNAME_OFFSET UNITYSDK_OFFSET(0xF7148A0)
#define RPG_CLIENT_TOASTQUEUEMODULE_TRYADDLOGINTOASTBYPRIORITY_OFFSET UNITYSDK_OFFSET(0xF714950)
#define RPG_CLIENT_TOASTQUEUEMODULE_PAUSEQUEUE_OFFSET UNITYSDK_OFFSET(0xF714C10)
#define RPG_CLIENT_TOASTQUEUEMODULE_HASWAITINGPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF714CB0)
#define RPG_CLIENT_TOASTQUEUEMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xF714E50)
#define RPG_CLIENT_TOASTQUEUEMODULE_DOACTIONS_OFFSET UNITYSDK_OFFSET(0xF714EA0)
#define RPG_CLIENT_TOASTQUEUEMODULE_ADDACTION_OFFSET UNITYSDK_OFFSET(0xF714B20)
#define RPG_CLIENT_TOASTQUEUEMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF715100)
#define RPG_CLIENT_TOASTQUEUEMODULE_ISIGNORETEXTID_OFFSET UNITYSDK_OFFSET(0xF715180)
#define RPG_CLIENT_TOASTQUEUEMODULE_IGNORETEXTID_OFFSET UNITYSDK_OFFSET(0xF715220)
#define RPG_CLIENT_TOASTQUEUEMODULE_RESUMETEXTID_OFFSET UNITYSDK_OFFSET(0xF715300)

namespace RPG::Client {
namespace offsets {
struct ToastQueueModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71298u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IgnoreTextIDs = 0x10u;
    static constexpr ::std::size_t kField_m_ToastQueueItems = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF715400u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF714670u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF714730u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF714800u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_TryAddLoginToastByName = 0xF7148A0u;
    static constexpr ::std::uintptr_t kRva_TryAddLoginToastByPriority = 0xF714950u;
    static constexpr ::std::uintptr_t kRva_PauseQueue = 0xF714C10u;
    static constexpr ::std::uintptr_t kRva_HasWaitingPerformance = 0xF714CB0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xF714E50u;
    static constexpr ::std::uintptr_t kRva_m_DoActions = 0xF714EA0u;
    static constexpr ::std::uintptr_t kRva_m_AddAction = 0xF714B20u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF715100u;
    static constexpr ::std::uintptr_t kRva_IsIgnoreTextID = 0xF715180u;
    static constexpr ::std::uintptr_t kRva_IgnoreTextID = 0xF715220u;
    static constexpr ::std::uintptr_t kRva_ResumeTextID = 0xF715300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToastQueueModule_TypeDefinitionIndex = 71298u;
#pragma pack(push, 1)
class ToastQueueModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::ToastQueueModule__u_u_c;
    ::Il2CppDictionary<::RPG::Client::TextID, ::System::Int32>* m_IgnoreTextIDs; // 0x10
    ::Il2CppList<::DJBLCIHABKP*>* m_ToastQueueItems; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF715400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF714670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF714730u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF714800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_TryAddLoginToastByName = ::System::Boolean (*)(void*, ::System::Action*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryAddLoginToastByName { static constexpr ::std::uintptr_t rva = 0xF7148A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddLoginToastByName"; using Fn = Fn_TryAddLoginToastByName; };
    ::System::Boolean TryAddLoginToastByName(::System::Action* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_TRYADDLOGINTOASTBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_TRYADDLOGINTOASTBYNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryAddLoginToastByPriority = ::System::Boolean (*)(void*, ::System::Action*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TryAddLoginToastByPriority { static constexpr ::std::uintptr_t rva = 0xF714950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddLoginToastByPriority"; using Fn = Fn_TryAddLoginToastByPriority; };
    ::System::Boolean TryAddLoginToastByPriority(::System::Action* a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_TRYADDLOGINTOASTBYPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Action*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_TRYADDLOGINTOASTBYPRIORITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PauseQueue = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::ToastPauseSource, const ::MethodInfo*);
    struct Hook_PauseQueue { static constexpr ::std::uintptr_t rva = 0xF714C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseQueue"; using Fn = Fn_PauseQueue; };
    ::System::Void PauseQueue(::System::Boolean a1, ::RPG::Client::ToastPauseSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_PAUSEQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::ToastPauseSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_PAUSEQUEUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasWaitingPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasWaitingPerformance { static constexpr ::std::uintptr_t rva = 0xF714CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasWaitingPerformance"; using Fn = Fn_HasWaitingPerformance; };
    ::System::Boolean HasWaitingPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_HASWAITINGPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_HASWAITINGPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xF714E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DoActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoActions { static constexpr ::std::uintptr_t rva = 0xF714EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoActions"; using Fn = Fn_m_DoActions; };
    ::System::Void m_DoActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_DOACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_DOACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddAction = ::System::Void (*)(void*, ::DJBLCIHABKP*, const ::MethodInfo*);
    struct Hook_m_AddAction { static constexpr ::std::uintptr_t rva = 0xF714B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAction"; using Fn = Fn_m_AddAction; };
    ::System::Void m_AddAction(::DJBLCIHABKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_ADDACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJBLCIHABKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_ADDACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::ToastQueueModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF715100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::ToastQueueModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ToastQueueModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsIgnoreTextID = ::System::Boolean (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_IsIgnoreTextID { static constexpr ::std::uintptr_t rva = 0xF715180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIgnoreTextID"; using Fn = Fn_IsIgnoreTextID; };
    ::System::Boolean IsIgnoreTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_ISIGNORETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_ISIGNORETEXTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IgnoreTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_IgnoreTextID { static constexpr ::std::uintptr_t rva = 0xF715220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IgnoreTextID"; using Fn = Fn_IgnoreTextID; };
    ::System::Void IgnoreTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_IGNORETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_IGNORETEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResumeTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_ResumeTextID { static constexpr ::std::uintptr_t rva = 0xF715300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeTextID"; using Fn = Fn_ResumeTextID; };
    ::System::Void ResumeTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TOASTQUEUEMODULE_RESUMETEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TOASTQUEUEMODULE_RESUMETEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToastQueueModule) == 0x20, "ToastQueueModule size mismatch");
static_assert(offsetof(ToastQueueModule, m_IgnoreTextIDs) == 0x10, "ToastQueueModule.m_IgnoreTextIDs offset mismatch");
static_assert(offsetof(ToastQueueModule, m_ToastQueueItems) == 0x18, "ToastQueueModule.m_ToastQueueItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
