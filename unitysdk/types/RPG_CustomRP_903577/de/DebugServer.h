#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/de/DebugServer__State.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_DEBUGSERVER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC39280)
#define RPG_CUSTOMRP_DEBUGSERVER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1EC36DC0)
#define RPG_CUSTOMRP_DEBUGSERVER_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x1EC36DD0)
#define RPG_CUSTOMRP_DEBUGSERVER_ADD_CLIENTDISCONNECTED_OFFSET UNITYSDK_OFFSET(0x1EC36DE0)
#define RPG_CUSTOMRP_DEBUGSERVER_REMOVE_CLIENTDISCONNECTED_OFFSET UNITYSDK_OFFSET(0x1EC36E90)
#define RPG_CUSTOMRP_DEBUGSERVER_ADDDEBUGSERVER_OFFSET UNITYSDK_OFFSET(0x1EC36F40)
#define RPG_CUSTOMRP_DEBUGSERVER_GET_OFFSET UNITYSDK_OFFSET(0x1EC371E0)
#define RPG_CUSTOMRP_DEBUGSERVER_RELEASE_OFFSET UNITYSDK_OFFSET(0x1EC37470)
#define RPG_CUSTOMRP_DEBUGSERVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC37740)
#define RPG_CUSTOMRP_DEBUGSERVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC37AC0)
#define RPG_CUSTOMRP_DEBUGSERVER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC37D90)
#define RPG_CUSTOMRP_DEBUGSERVER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x1EC38030)
#define RPG_CUSTOMRP_DEBUGSERVER_ENQUEUEMESSAGE_OFFSET UNITYSDK_OFFSET(0x1EC381E0)
#define RPG_CUSTOMRP_DEBUGSERVER_ENQUEUECB_OFFSET UNITYSDK_OFFSET(0x1EC38220)
#define RPG_CUSTOMRP_DEBUGSERVER_SETSTATE_OFFSET UNITYSDK_OFFSET(0x1EC38290)
#define RPG_CUSTOMRP_DEBUGSERVER_STARTLISTENING_OFFSET UNITYSDK_OFFSET(0x1EC37920)
#define RPG_CUSTOMRP_DEBUGSERVER_STOP_OFFSET UNITYSDK_OFFSET(0x1EC37C50)
#define RPG_CUSTOMRP_DEBUGSERVER_ONWAITING_OFFSET UNITYSDK_OFFSET(0x1EC38350)
#define RPG_CUSTOMRP_DEBUGSERVER_ONCONNECTING_OFFSET UNITYSDK_OFFSET(0x1EC38400)
#define RPG_CUSTOMRP_DEBUGSERVER_ONCONNECTED_OFFSET UNITYSDK_OFFSET(0x1EC38A00)
#define RPG_CUSTOMRP_DEBUGSERVER_HASLOSTCLIENTCONNECTION_OFFSET UNITYSDK_OFFSET(0x1EC38BC0)
#define RPG_CUSTOMRP_DEBUGSERVER_ONDISCONNECTED_OFFSET UNITYSDK_OFFSET(0x1EC39120)

namespace RPG::CustomRP {
namespace offsets {
struct DebugServer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39508u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__state = 0x18u;
    static constexpr ::std::size_t kField__stateDelegates = 0x20u;
    static constexpr ::std::size_t kField__broadcaster = 0x28u;
    static constexpr ::std::size_t kField__listener = 0x30u;
    static constexpr ::std::size_t kField__client = 0x38u;
    static constexpr ::std::size_t kField__currentAsyncResult = 0x40u;
    static constexpr ::std::size_t kField__msgThread = 0x48u;
    static constexpr ::std::size_t kField__msgCb = 0x50u;
    static constexpr ::std::size_t kField__msgUpdate = 0x58u;
    static constexpr ::std::size_t kField_m_UpdateQueueIndex = 0x60u;
    static constexpr ::std::size_t kField__serverport = 0x64u;
    static constexpr ::std::uint32_t kStatic_ClientDisconnected = 0x1D00u;
    static constexpr ::std::uint32_t kStatic_s_instance = 0x1D08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC39280u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1EC36DC0u;
    static constexpr ::std::uintptr_t kRva_get_IsConnected = 0x1EC36DD0u;
    static constexpr ::std::uintptr_t kRva_add_ClientDisconnected = 0x1EC36DE0u;
    static constexpr ::std::uintptr_t kRva_remove_ClientDisconnected = 0x1EC36E90u;
    static constexpr ::std::uintptr_t kRva_AddDebugServer = 0x1EC36F40u;
    static constexpr ::std::uintptr_t kRva_Get = 0x1EC371E0u;
    static constexpr int kSlot_Get = 4;
    static constexpr ::std::uintptr_t kRva_Release = 0x1EC37470u;
    static constexpr int kSlot_Release = 5;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC37740u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC37AC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC37D90u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0x1EC38030u;
    static constexpr ::std::uintptr_t kRva_EnqueueMessage = 0x1EC381E0u;
    static constexpr ::std::uintptr_t kRva_EnqueueCb = 0x1EC38220u;
    static constexpr ::std::uintptr_t kRva_m_SetState = 0x1EC38290u;
    static constexpr ::std::uintptr_t kRva_m_StartListening = 0x1EC37920u;
    static constexpr ::std::uintptr_t kRva_m_Stop = 0x1EC37C50u;
    static constexpr ::std::uintptr_t kRva_m_OnWaiting = 0x1EC38350u;
    static constexpr ::std::uintptr_t kRva_m_OnConnecting = 0x1EC38400u;
    static constexpr ::std::uintptr_t kRva_m_OnConnected = 0x1EC38A00u;
    static constexpr ::std::uintptr_t kRva_m_HasLostClientConnection = 0x1EC38BC0u;
    static constexpr ::std::uintptr_t kRva_m_OnDisconnected = 0x1EC39120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugServer_TypeDefinitionIndex = 39508u;
#pragma pack(push, 1)
class DebugServer : public ::UnityEngine::MonoBehaviour {
public:
    using State = ::RPG::CustomRP::DebugServer__State;
    ::RPG::CustomRP::DebugServer__State _state; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::Action*>* _stateDelegates; // 0x20
    ::RPG::CustomRP::ServerBroadcaster* _broadcaster; // 0x28
    ::System::Net::Sockets::TcpListener* _listener; // 0x30
    ::System::Net::Sockets::TcpClient* _client; // 0x38
    ::System::IAsyncResult* _currentAsyncResult; // 0x40
    ::RPG::CustomRP::MessageThread* _msgThread; // 0x48
    ::RPG::CustomRP::MsgCallback* _msgCb; // 0x50
    ::Il2CppArray<::Il2CppObject*>* _msgUpdate; // 0x58
    ::System::Int32 m_UpdateQueueIndex; // 0x60
    ::System::Int32 _serverport; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_ClientDisconnected() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(DebugServer_TypeDefinitionIndex, 0x1D00u));
    }
    [[nodiscard]] static ::RPG::CustomRP::DebugServer** StaticGet_s_instance() noexcept {
        return reinterpret_cast<::RPG::CustomRP::DebugServer**>(::Il2CppClass::GetStaticFieldFromIndex(DebugServer_TypeDefinitionIndex, 0x1D08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC39280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::CustomRP::DebugServer* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1EC36DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::CustomRP::DebugServer* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::DebugServer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnected { static constexpr ::std::uintptr_t rva = 0x1EC36DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConnected"; using Fn = Fn_get_IsConnected; };
    ::System::Boolean get_IsConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ClientDisconnected = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_add_ClientDisconnected { static constexpr ::std::uintptr_t rva = 0x1EC36DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ClientDisconnected"; using Fn = Fn_add_ClientDisconnected; };
    static ::System::Void add_ClientDisconnected(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_ADD_CLIENTDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_ADD_CLIENTDISCONNECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_ClientDisconnected = ::System::Void (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_remove_ClientDisconnected { static constexpr ::std::uintptr_t rva = 0x1EC36E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ClientDisconnected"; using Fn = Fn_remove_ClientDisconnected; };
    static ::System::Void remove_ClientDisconnected(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_REMOVE_CLIENTDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_REMOVE_CLIENTDISCONNECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddDebugServer = ::RPG::CustomRP::MsgCallback* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddDebugServer { static constexpr ::std::uintptr_t rva = 0x1EC36F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDebugServer"; using Fn = Fn_AddDebugServer; };
    static ::RPG::CustomRP::MsgCallback* AddDebugServer(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_ADDDEBUGSERVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::MsgCallback* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_ADDDEBUGSERVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Get = ::RPG::CustomRP::IRPMessage* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1EC371E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::CustomRP::IRPMessage* Get(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::IRPMessage* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::CustomRP::IRPMessage* CallVirtual_Get(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::RPG::CustomRP::IRPMessage*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Release = ::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0x1EC37470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::RPG::CustomRP::IRPMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::RPG::CustomRP::IRPMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC37740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC37AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC37D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0x1EC38030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnqueueMessage = ::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*);
    struct Hook_EnqueueMessage { static constexpr ::std::uintptr_t rva = 0x1EC381E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueMessage"; using Fn = Fn_EnqueueMessage; };
    ::System::Void EnqueueMessage(::RPG::CustomRP::IRPMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_ENQUEUEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::IRPMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_ENQUEUEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnqueueCb = ::System::Void (*)(void*, ::RPG::CustomRP::IRPMsgCb*, const ::MethodInfo*);
    struct Hook_EnqueueCb { static constexpr ::std::uintptr_t rva = 0x1EC38220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueCb"; using Fn = Fn_EnqueueCb; };
    ::System::Void EnqueueCb(::RPG::CustomRP::IRPMsgCb* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_ENQUEUECB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::IRPMsgCb*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_ENQUEUECB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetState = ::System::Void (*)(void*, ::RPG::CustomRP::DebugServer__State, const ::MethodInfo*);
    struct Hook_m_SetState { static constexpr ::std::uintptr_t rva = 0x1EC38290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetState"; using Fn = Fn_m_SetState; };
    ::System::Void m_SetState(::RPG::CustomRP::DebugServer__State a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::DebugServer__State, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_SETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartListening = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartListening { static constexpr ::std::uintptr_t rva = 0x1EC37920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartListening"; using Fn = Fn_m_StartListening; };
    ::System::Void m_StartListening(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_STARTLISTENING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_STARTLISTENING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Stop { static constexpr ::std::uintptr_t rva = 0x1EC37C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Stop"; using Fn = Fn_m_Stop; };
    ::System::Void m_Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnWaiting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnWaiting { static constexpr ::std::uintptr_t rva = 0x1EC38350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnWaiting"; using Fn = Fn_m_OnWaiting; };
    ::System::Void m_OnWaiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_ONWAITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_ONWAITING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnConnecting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConnecting { static constexpr ::std::uintptr_t rva = 0x1EC38400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConnecting"; using Fn = Fn_m_OnConnecting; };
    ::System::Void m_OnConnecting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_ONCONNECTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_ONCONNECTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnConnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConnected { static constexpr ::std::uintptr_t rva = 0x1EC38A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConnected"; using Fn = Fn_m_OnConnected; };
    ::System::Void m_OnConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_ONCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_ONCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasLostClientConnection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasLostClientConnection { static constexpr ::std::uintptr_t rva = 0x1EC38BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasLostClientConnection"; using Fn = Fn_m_HasLostClientConnection; };
    ::System::Boolean m_HasLostClientConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_HASLOSTCLIENTCONNECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_HASLOSTCLIENTCONNECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDisconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDisconnected { static constexpr ::std::uintptr_t rva = 0x1EC39120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDisconnected"; using Fn = Fn_m_OnDisconnected; };
    ::System::Void m_OnDisconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DEBUGSERVER_ONDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DEBUGSERVER_ONDISCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugServer) == 0x68, "DebugServer size mismatch");
static_assert(offsetof(DebugServer, _state) == 0x18, "DebugServer._state offset mismatch");
static_assert(offsetof(DebugServer, _stateDelegates) == 0x20, "DebugServer._stateDelegates offset mismatch");
static_assert(offsetof(DebugServer, _broadcaster) == 0x28, "DebugServer._broadcaster offset mismatch");
static_assert(offsetof(DebugServer, _listener) == 0x30, "DebugServer._listener offset mismatch");
static_assert(offsetof(DebugServer, _client) == 0x38, "DebugServer._client offset mismatch");
static_assert(offsetof(DebugServer, _currentAsyncResult) == 0x40, "DebugServer._currentAsyncResult offset mismatch");
static_assert(offsetof(DebugServer, _msgThread) == 0x48, "DebugServer._msgThread offset mismatch");
static_assert(offsetof(DebugServer, _msgCb) == 0x50, "DebugServer._msgCb offset mismatch");
static_assert(offsetof(DebugServer, _msgUpdate) == 0x58, "DebugServer._msgUpdate offset mismatch");
static_assert(offsetof(DebugServer, m_UpdateQueueIndex) == 0x60, "DebugServer.m_UpdateQueueIndex offset mismatch");
static_assert(offsetof(DebugServer, _serverport) == 0x64, "DebugServer._serverport offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
