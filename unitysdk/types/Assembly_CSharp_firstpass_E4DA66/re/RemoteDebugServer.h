#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/re/RemoteDebugServer__State.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HDG_REMOTEDEBUGSERVER_CTOR_OFFSET UNITYSDK_OFFSET(0xB8C7E60)
#define HDG_REMOTEDEBUGSERVER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB8C2C00)
#define HDG_REMOTEDEBUGSERVER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB8C2C50)
#define HDG_REMOTEDEBUGSERVER_GET_ENABLESERVICE_OFFSET UNITYSDK_OFFSET(0xB8C2C60)
#define HDG_REMOTEDEBUGSERVER_SET_ENABLESERVICE_OFFSET UNITYSDK_OFFSET(0xB8C2C90)
#define HDG_REMOTEDEBUGSERVER_GET_DONTDESTROYONLOADOBJECTS_OFFSET UNITYSDK_OFFSET(0xB8C3120)
#define HDG_REMOTEDEBUGSERVER_GET_SERIALIZERREGISTRY_OFFSET UNITYSDK_OFFSET(0xB8C3130)
#define HDG_REMOTEDEBUGSERVER_GET_CLIENTIP_OFFSET UNITYSDK_OFFSET(0xB8C4920)
#define HDG_REMOTEDEBUGSERVER_ADDCALLBACK_OFFSET UNITYSDK_OFFSET(0xB8C49F0)
#define HDG_REMOTEDEBUGSERVER_ADDDONTDESTROYONLOADOBJECT_OFFSET UNITYSDK_OFFSET(0xB8C4BE0)
#define HDG_REMOTEDEBUGSERVER_REMOVEDONTDESTROYONLOADOBJECT_OFFSET UNITYSDK_OFFSET(0xB8C4CA0)
#define HDG_REMOTEDEBUGSERVER_ENQUEUEMESSAGE_OFFSET UNITYSDK_OFFSET(0xB8C4D20)
#define HDG_REMOTEDEBUGSERVER_TOGGLEWORLDPAUSED_OFFSET UNITYSDK_OFFSET(0xB8C4E70)
#define HDG_REMOTEDEBUGSERVER_REFRESHDONTDESTROYONLOADOBJECTS_OFFSET UNITYSDK_OFFSET(0xB8C4EA0)
#define HDG_REMOTEDEBUGSERVER_INIT_OFFSET UNITYSDK_OFFSET(0xB8C5060)
#define HDG_REMOTEDEBUGSERVER_REGISTERCALLBACKS_OFFSET UNITYSDK_OFFSET(0xB8C5290)
#define HDG_REMOTEDEBUGSERVER_ONLOGMESSAGERECEIVEDTHREADED_OFFSET UNITYSDK_OFFSET(0xB8C57F0)
#define HDG_REMOTEDEBUGSERVER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB8C5860)
#define HDG_REMOTEDEBUGSERVER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB8C5C00)
#define HDG_REMOTEDEBUGSERVER_SETSTATE_OFFSET UNITYSDK_OFFSET(0xB8C5CA0)
#define HDG_REMOTEDEBUGSERVER_STOPLISTENING_OFFSET UNITYSDK_OFFSET(0xB8C30D0)
#define HDG_REMOTEDEBUGSERVER_STARTLISTENING_OFFSET UNITYSDK_OFFSET(0xB8C2D50)
#define HDG_REMOTEDEBUGSERVER_STOP_OFFSET UNITYSDK_OFFSET(0xB8C5F20)
#define HDG_REMOTEDEBUGSERVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB8C6BF0)
#define HDG_REMOTEDEBUGSERVER_ONWAITING_OFFSET UNITYSDK_OFFSET(0xB8C6CC0)
#define HDG_REMOTEDEBUGSERVER_ONCONNECTING_OFFSET UNITYSDK_OFFSET(0xB8C6D80)
#define HDG_REMOTEDEBUGSERVER_ONCONNECTED_OFFSET UNITYSDK_OFFSET(0xB8C74E0)
#define HDG_REMOTEDEBUGSERVER_ONDISCONNECTED_OFFSET UNITYSDK_OFFSET(0xB8C7B00)
#define HDG_REMOTEDEBUGSERVER_ONREADMESSAGE_OFFSET UNITYSDK_OFFSET(0xB8C7BB0)
#define HDG_REMOTEDEBUGSERVER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0xB8C7CD0)

namespace Hdg {
namespace offsets {
struct RemoteDebugServer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48814u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_broadcaster = 0x18u;
    static constexpr ::std::size_t kField_m_enableService = 0x20u;
    static constexpr ::std::size_t kField_m_state = 0x24u;
    static constexpr ::std::size_t kField_m_listener = 0x28u;
    static constexpr ::std::size_t kField_m_client = 0x30u;
    static constexpr ::std::size_t kField_m_currentAsyncResult = 0x38u;
    static constexpr ::std::size_t kField_m_stateDelegates = 0x40u;
    static constexpr ::std::size_t kField_m_writeThread = 0x48u;
    static constexpr ::std::size_t kField_m_readThread = 0x50u;
    static constexpr ::std::size_t kField_m_dispatcher = 0x58u;
    static constexpr ::std::size_t kField_m_messageCallbacks = 0x60u;
    static constexpr ::std::size_t kField_m_serializerRegistry = 0x68u;
    static constexpr ::std::size_t kField_m_messagesToProcess = 0x70u;
    static constexpr ::std::size_t kField_m_dontDestroyOnLoadObjects = 0x78u;
    static constexpr ::std::size_t kField_m_serverport = 0x80u;
    static constexpr ::std::uint32_t kStatic_s_instance = 0x63A80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8C7E60u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xB8C2C00u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xB8C2C50u;
    static constexpr ::std::uintptr_t kRva_get_EnableService = 0xB8C2C60u;
    static constexpr ::std::uintptr_t kRva_set_EnableService = 0xB8C2C90u;
    static constexpr ::std::uintptr_t kRva_get_DontDestroyOnLoadObjects = 0xB8C3120u;
    static constexpr ::std::uintptr_t kRva_get_SerializerRegistry = 0xB8C3130u;
    static constexpr ::std::uintptr_t kRva_get_ClientIP = 0xB8C4920u;
    static constexpr ::std::uintptr_t kRva_AddCallback = 0xB8C49F0u;
    static constexpr ::std::uintptr_t kRva_AddDontDestroyOnLoadObject = 0xB8C4BE0u;
    static constexpr ::std::uintptr_t kRva_RemoveDontDestroyOnLoadObject = 0xB8C4CA0u;
    static constexpr ::std::uintptr_t kRva_EnqueueMessage = 0xB8C4D20u;
    static constexpr ::std::uintptr_t kRva_ToggleWorldPaused = 0xB8C4E70u;
    static constexpr ::std::uintptr_t kRva_RefreshDontDestroyOnLoadObjects = 0xB8C4EA0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xB8C5060u;
    static constexpr ::std::uintptr_t kRva_RegisterCallbacks = 0xB8C5290u;
    static constexpr ::std::uintptr_t kRva_OnLogMessageReceivedThreaded = 0xB8C57F0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xB8C5860u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xB8C5C00u;
    static constexpr ::std::uintptr_t kRva_SetState = 0xB8C5CA0u;
    static constexpr ::std::uintptr_t kRva_StopListening = 0xB8C30D0u;
    static constexpr ::std::uintptr_t kRva_StartListening = 0xB8C2D50u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xB8C5F20u;
    static constexpr ::std::uintptr_t kRva_Update = 0xB8C6BF0u;
    static constexpr ::std::uintptr_t kRva_OnWaiting = 0xB8C6CC0u;
    static constexpr ::std::uintptr_t kRva_OnConnecting = 0xB8C6D80u;
    static constexpr ::std::uintptr_t kRva_OnConnected = 0xB8C74E0u;
    static constexpr ::std::uintptr_t kRva_OnDisconnected = 0xB8C7B00u;
    static constexpr ::std::uintptr_t kRva_OnReadMessage = 0xB8C7BB0u;
    static constexpr ::std::uintptr_t kRva_OnApplicationPause = 0xB8C7CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoteDebugServer_TypeDefinitionIndex = 48814u;
#pragma pack(push, 1)
class RemoteDebugServer : public ::UnityEngine::MonoBehaviour {
public:
    using State = ::Hdg::RemoteDebugServer__State;
    ::Hdg::ServerBroadcaster* m_broadcaster; // 0x18
    ::System::Boolean m_enableService; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::Hdg::RemoteDebugServer__State m_state; // 0x24
    ::System::Net::Sockets::TcpListener* m_listener; // 0x28
    ::System::Net::Sockets::TcpClient* m_client; // 0x30
    ::System::IAsyncResult* m_currentAsyncResult; // 0x38
    ::Il2CppArray<::System::Action*>* m_stateDelegates; // 0x40
    ::Hdg::WriteMessageThread* m_writeThread; // 0x48
    ::Hdg::ReadMessageThread* m_readThread; // 0x50
    ::Hdg::rdtDispatcher* m_dispatcher; // 0x58
    ::Il2CppDictionary<::System::Type*, ::Il2CppObject*>* m_messageCallbacks; // 0x60
    ::Hdg::rdtSerializerRegistry* m_serializerRegistry; // 0x68
    ::Il2CppList<::Hdg::rdtTcpMessage*>* m_messagesToProcess; // 0x70
    ::Il2CppList<::UnityEngine::GameObject*>* m_dontDestroyOnLoadObjects; // 0x78
    ::System::Int32 m_serverport; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Hdg::RemoteDebugServer** StaticGet_s_instance() noexcept {
        return reinterpret_cast<::Hdg::RemoteDebugServer**>(::Il2CppClass::GetStaticFieldFromIndex(RemoteDebugServer_TypeDefinitionIndex, 0x63A80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8C7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::Hdg::RemoteDebugServer* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xB8C2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::Hdg::RemoteDebugServer* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Hdg::RemoteDebugServer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::Hdg::RemoteDebugServer*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xB8C2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::Hdg::RemoteDebugServer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Hdg::RemoteDebugServer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_EnableService = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_EnableService { static constexpr ::std::uintptr_t rva = 0xB8C2C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableService"; using Fn = Fn_get_EnableService; };
    static ::System::Boolean get_EnableService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_GET_ENABLESERVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_GET_ENABLESERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_EnableService = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableService { static constexpr ::std::uintptr_t rva = 0xB8C2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableService"; using Fn = Fn_set_EnableService; };
    static ::System::Void set_EnableService(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_SET_ENABLESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_SET_ENABLESERVICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DontDestroyOnLoadObjects = ::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DontDestroyOnLoadObjects { static constexpr ::std::uintptr_t rva = 0xB8C3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DontDestroyOnLoadObjects"; using Fn = Fn_get_DontDestroyOnLoadObjects; };
    ::Il2CppList<::UnityEngine::GameObject*>* get_DontDestroyOnLoadObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_GET_DONTDESTROYONLOADOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::GameObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_GET_DONTDESTROYONLOADOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SerializerRegistry = ::Hdg::rdtSerializerRegistry* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SerializerRegistry { static constexpr ::std::uintptr_t rva = 0xB8C3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SerializerRegistry"; using Fn = Fn_get_SerializerRegistry; };
    ::Hdg::rdtSerializerRegistry* get_SerializerRegistry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_GET_SERIALIZERREGISTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Hdg::rdtSerializerRegistry* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_GET_SERIALIZERREGISTRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClientIP = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientIP { static constexpr ::std::uintptr_t rva = 0xB8C4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientIP"; using Fn = Fn_get_ClientIP; };
    ::System::String* get_ClientIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_GET_CLIENTIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_GET_CLIENTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddCallback = ::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddCallback { static constexpr ::std::uintptr_t rva = 0xB8C49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCallback"; using Fn = Fn_AddCallback; };
    ::System::Void AddCallback(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ADDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ADDCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddDontDestroyOnLoadObject = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AddDontDestroyOnLoadObject { static constexpr ::std::uintptr_t rva = 0xB8C4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDontDestroyOnLoadObject"; using Fn = Fn_AddDontDestroyOnLoadObject; };
    static ::System::Void AddDontDestroyOnLoadObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ADDDONTDESTROYONLOADOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ADDDONTDESTROYONLOADOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveDontDestroyOnLoadObject = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RemoveDontDestroyOnLoadObject { static constexpr ::std::uintptr_t rva = 0xB8C4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDontDestroyOnLoadObject"; using Fn = Fn_RemoveDontDestroyOnLoadObject; };
    static ::System::Void RemoveDontDestroyOnLoadObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_REMOVEDONTDESTROYONLOADOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_REMOVEDONTDESTROYONLOADOBJECT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnqueueMessage = ::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*);
    struct Hook_EnqueueMessage { static constexpr ::std::uintptr_t rva = 0xB8C4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnqueueMessage"; using Fn = Fn_EnqueueMessage; };
    ::System::Void EnqueueMessage(::Hdg::rdtTcpMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ENQUEUEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ENQUEUEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToggleWorldPaused = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ToggleWorldPaused { static constexpr ::std::uintptr_t rva = 0xB8C4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToggleWorldPaused"; using Fn = Fn_ToggleWorldPaused; };
    ::System::Void ToggleWorldPaused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_TOGGLEWORLDPAUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_TOGGLEWORLDPAUSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshDontDestroyOnLoadObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshDontDestroyOnLoadObjects { static constexpr ::std::uintptr_t rva = 0xB8C4EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDontDestroyOnLoadObjects"; using Fn = Fn_RefreshDontDestroyOnLoadObjects; };
    ::System::Void RefreshDontDestroyOnLoadObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_REFRESHDONTDESTROYONLOADOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_REFRESHDONTDESTROYONLOADOBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xB8C5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterCallbacks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterCallbacks { static constexpr ::std::uintptr_t rva = 0xB8C5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCallbacks"; using Fn = Fn_RegisterCallbacks; };
    ::System::Void RegisterCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_REGISTERCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_REGISTERCALLBACKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLogMessageReceivedThreaded = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*);
    struct Hook_OnLogMessageReceivedThreaded { static constexpr ::std::uintptr_t rva = 0xB8C57F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLogMessageReceivedThreaded"; using Fn = Fn_OnLogMessageReceivedThreaded; };
    ::System::Void OnLogMessageReceivedThreaded(::System::String* a1, ::System::String* a2, ::UnityEngine::LogType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ONLOGMESSAGERECEIVEDTHREADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::UnityEngine::LogType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ONLOGMESSAGERECEIVEDTHREADED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xB8C5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xB8C5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetState = ::System::Void (*)(void*, ::Hdg::RemoteDebugServer__State, const ::MethodInfo*);
    struct Hook_SetState { static constexpr ::std::uintptr_t rva = 0xB8C5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetState"; using Fn = Fn_SetState; };
    ::System::Void SetState(::Hdg::RemoteDebugServer__State a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_SETSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::RemoteDebugServer__State, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_SETSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopListening = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopListening { static constexpr ::std::uintptr_t rva = 0xB8C30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopListening"; using Fn = Fn_StopListening; };
    ::System::Void StopListening(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_STOPLISTENING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_STOPLISTENING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartListening = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartListening { static constexpr ::std::uintptr_t rva = 0xB8C2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartListening"; using Fn = Fn_StartListening; };
    ::System::Void StartListening(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_STARTLISTENING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_STARTLISTENING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xB8C5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xB8C6BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnWaiting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWaiting { static constexpr ::std::uintptr_t rva = 0xB8C6CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWaiting"; using Fn = Fn_OnWaiting; };
    ::System::Void OnWaiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ONWAITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ONWAITING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnConnecting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnConnecting { static constexpr ::std::uintptr_t rva = 0xB8C6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConnecting"; using Fn = Fn_OnConnecting; };
    ::System::Void OnConnecting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ONCONNECTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ONCONNECTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnConnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnConnected { static constexpr ::std::uintptr_t rva = 0xB8C74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConnected"; using Fn = Fn_OnConnected; };
    ::System::Void OnConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ONCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ONCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisconnected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisconnected { static constexpr ::std::uintptr_t rva = 0xB8C7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisconnected"; using Fn = Fn_OnDisconnected; };
    ::System::Void OnDisconnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ONDISCONNECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ONDISCONNECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReadMessage = ::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*);
    struct Hook_OnReadMessage { static constexpr ::std::uintptr_t rva = 0xB8C7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReadMessage"; using Fn = Fn_OnReadMessage; };
    ::System::Void OnReadMessage(::Hdg::rdtTcpMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ONREADMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Hdg::rdtTcpMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ONREADMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnApplicationPause = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnApplicationPause { static constexpr ::std::uintptr_t rva = 0xB8C7CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationPause"; using Fn = Fn_OnApplicationPause; };
    ::System::Void OnApplicationPause(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HDG_REMOTEDEBUGSERVER_ONAPPLICATIONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HDG_REMOTEDEBUGSERVER_ONAPPLICATIONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoteDebugServer) == 0x88, "RemoteDebugServer size mismatch");
static_assert(offsetof(RemoteDebugServer, m_broadcaster) == 0x18, "RemoteDebugServer.m_broadcaster offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_enableService) == 0x20, "RemoteDebugServer.m_enableService offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_state) == 0x24, "RemoteDebugServer.m_state offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_listener) == 0x28, "RemoteDebugServer.m_listener offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_client) == 0x30, "RemoteDebugServer.m_client offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_currentAsyncResult) == 0x38, "RemoteDebugServer.m_currentAsyncResult offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_stateDelegates) == 0x40, "RemoteDebugServer.m_stateDelegates offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_writeThread) == 0x48, "RemoteDebugServer.m_writeThread offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_readThread) == 0x50, "RemoteDebugServer.m_readThread offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_dispatcher) == 0x58, "RemoteDebugServer.m_dispatcher offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_messageCallbacks) == 0x60, "RemoteDebugServer.m_messageCallbacks offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_serializerRegistry) == 0x68, "RemoteDebugServer.m_serializerRegistry offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_messagesToProcess) == 0x70, "RemoteDebugServer.m_messagesToProcess offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_dontDestroyOnLoadObjects) == 0x78, "RemoteDebugServer.m_dontDestroyOnLoadObjects offset mismatch");
static_assert(offsetof(RemoteDebugServer, m_serverport) == 0x80, "RemoteDebugServer.m_serverport offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Hdg
