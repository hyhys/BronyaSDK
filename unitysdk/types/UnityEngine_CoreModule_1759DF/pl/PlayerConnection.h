#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x215B2380)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x215B0550)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_GET_ISCONNECTED_OFFSET UNITYSDK_OFFSET(0x215B0650)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x215B05E0)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_ONENABLE_OFFSET UNITYSDK_OFFSET(0x215B0740)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_GETCONNECTIONNATIVEAPI_OFFSET UNITYSDK_OFFSET(0x215B06C0)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_REGISTER_OFFSET UNITYSDK_OFFSET(0x215B07E0)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x215B0C60)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_REGISTERCONNECTION_OFFSET UNITYSDK_OFFSET(0x215B0F50)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_REGISTERDISCONNECTION_OFFSET UNITYSDK_OFFSET(0x215B1060)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_UNREGISTERCONNECTION_OFFSET UNITYSDK_OFFSET(0x215B1090)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_UNREGISTERDISCONNECTION_OFFSET UNITYSDK_OFFSET(0x215B10C0)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_SEND_OFFSET UNITYSDK_OFFSET(0x215B10F0)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_TRYSEND_OFFSET UNITYSDK_OFFSET(0x215B1310)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_BLOCKUNTILRECVMSG_OFFSET UNITYSDK_OFFSET(0x215B1530)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_DISCONNECTALL_OFFSET UNITYSDK_OFFSET(0x215B1870)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_MESSAGECALLBACKINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B18F0)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_CONNECTEDCALLBACKINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B2070)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_DISCONNECTEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x215B2210)

namespace UnityEngine::Networking::PlayerConnection {
namespace offsets {
struct PlayerConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4678u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerEditorConnectionEvents = 0x18u;
    static constexpr ::std::size_t kField_m_connectedPlayers = 0x20u;
    static constexpr ::std::size_t kField_m_IsInitilized = 0x28u;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x67E0u;
    static constexpr ::std::uint32_t kStatic_connectionNative = 0x67E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B2380u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x215B0550u;
    static constexpr ::std::uintptr_t kRva_get_isConnected = 0x215B0650u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x215B05E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x215B0740u;
    static constexpr ::std::uintptr_t kRva_GetConnectionNativeApi = 0x215B06C0u;
    static constexpr ::std::uintptr_t kRva_Register = 0x215B07E0u;
    static constexpr int kSlot_Register = 4;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x215B0C60u;
    static constexpr int kSlot_Unregister = 5;
    static constexpr ::std::uintptr_t kRva_RegisterConnection = 0x215B0F50u;
    static constexpr int kSlot_RegisterConnection = 6;
    static constexpr ::std::uintptr_t kRva_RegisterDisconnection = 0x215B1060u;
    static constexpr int kSlot_RegisterDisconnection = 7;
    static constexpr ::std::uintptr_t kRva_UnregisterConnection = 0x215B1090u;
    static constexpr int kSlot_UnregisterConnection = 8;
    static constexpr ::std::uintptr_t kRva_UnregisterDisconnection = 0x215B10C0u;
    static constexpr int kSlot_UnregisterDisconnection = 9;
    static constexpr ::std::uintptr_t kRva_Send = 0x215B10F0u;
    static constexpr int kSlot_Send = 10;
    static constexpr ::std::uintptr_t kRva_TrySend = 0x215B1310u;
    static constexpr int kSlot_TrySend = 11;
    static constexpr ::std::uintptr_t kRva_BlockUntilRecvMsg = 0x215B1530u;
    static constexpr ::std::uintptr_t kRva_DisconnectAll = 0x215B1870u;
    static constexpr int kSlot_DisconnectAll = 12;
    static constexpr ::std::uintptr_t kRva_MessageCallbackInternal = 0x215B18F0u;
    static constexpr ::std::uintptr_t kRva_ConnectedCallbackInternal = 0x215B2070u;
    static constexpr ::std::uintptr_t kRva_DisconnectedCallback = 0x215B2210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerConnection_TypeDefinitionIndex = 4678u;
#pragma pack(push, 1)
class PlayerConnection : public ::UnityEngine::ScriptableObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::UnityEngine::Networking::PlayerConnection::PlayerConnection__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass13_0 = ::UnityEngine::Networking::PlayerConnection::PlayerConnection__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass20_0 = ::UnityEngine::Networking::PlayerConnection::PlayerConnection__u_u_c_u_DisplayClass20_0;
    ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents* m_PlayerEditorConnectionEvents; // 0x18
    ::Il2CppList<::System::Int32>* m_connectedPlayers; // 0x20
    ::System::Boolean m_IsInitilized; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Networking::PlayerConnection::PlayerConnection** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::UnityEngine::Networking::PlayerConnection::PlayerConnection**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerConnection_TypeDefinitionIndex, 0x67E0u));
    }
    [[nodiscard]] static ::UnityEngine::IPlayerEditorConnectionNative** StaticGet_connectionNative() noexcept {
        return reinterpret_cast<::UnityEngine::IPlayerEditorConnectionNative**>(::Il2CppClass::GetStaticFieldFromIndex(PlayerConnection_TypeDefinitionIndex, 0x67E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::UnityEngine::Networking::PlayerConnection::PlayerConnection* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x215B0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::UnityEngine::Networking::PlayerConnection::PlayerConnection* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::PlayerConnection::PlayerConnection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_isConnected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isConnected { static constexpr ::std::uintptr_t rva = 0x215B0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isConnected"; using Fn = Fn_get_isConnected; };
    ::System::Boolean get_isConnected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_GET_ISCONNECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_GET_ISCONNECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateInstance = ::UnityEngine::Networking::PlayerConnection::PlayerConnection* (*)(const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x215B05E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::UnityEngine::Networking::PlayerConnection::PlayerConnection* CreateInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_CREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Networking::PlayerConnection::PlayerConnection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_CREATEINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x215B0740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConnectionNativeApi = ::UnityEngine::IPlayerEditorConnectionNative* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConnectionNativeApi { static constexpr ::std::uintptr_t rva = 0x215B06C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConnectionNativeApi"; using Fn = Fn_GetConnectionNativeApi; };
    ::UnityEngine::IPlayerEditorConnectionNative* GetConnectionNativeApi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_GETCONNECTIONNATIVEAPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::IPlayerEditorConnectionNative* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_GETCONNECTIONNATIVEAPI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(void*, ::System::Guid, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x215B07E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(::System::Guid a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_REGISTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Register(::System::Guid a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Unregister = ::System::Void (*)(void*, ::System::Guid, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x215B0C60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    ::System::Void Unregister(::System::Guid a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_UNREGISTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Unregister(::System::Guid a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_RegisterConnection = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterConnection { static constexpr ::std::uintptr_t rva = 0x215B0F50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RegisterConnection"; using Fn = Fn_RegisterConnection; };
    ::System::Void RegisterConnection(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_REGISTERCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_REGISTERCONNECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RegisterConnection(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_RegisterDisconnection = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterDisconnection { static constexpr ::std::uintptr_t rva = 0x215B1060u; static constexpr int slot = 7; static constexpr ::std::string_view name = "RegisterDisconnection"; using Fn = Fn_RegisterDisconnection; };
    ::System::Void RegisterDisconnection(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_REGISTERDISCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_REGISTERDISCONNECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RegisterDisconnection(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_UnregisterConnection = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnregisterConnection { static constexpr ::std::uintptr_t rva = 0x215B1090u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UnregisterConnection"; using Fn = Fn_UnregisterConnection; };
    ::System::Void UnregisterConnection(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_UNREGISTERCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_UNREGISTERCONNECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnregisterConnection(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_UnregisterDisconnection = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnregisterDisconnection { static constexpr ::std::uintptr_t rva = 0x215B10C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UnregisterDisconnection"; using Fn = Fn_UnregisterDisconnection; };
    ::System::Void UnregisterDisconnection(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_UNREGISTERDISCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_UNREGISTERDISCONNECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnregisterDisconnection(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Send = ::System::Void (*)(void*, ::System::Guid, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0x215B10F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Void Send(::System::Guid a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_SEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_SEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Send(::System::Guid a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_TrySend = ::System::Boolean (*)(void*, ::System::Guid, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_TrySend { static constexpr ::std::uintptr_t rva = 0x215B1310u; static constexpr int slot = 11; static constexpr ::std::string_view name = "TrySend"; using Fn = Fn_TrySend; };
    ::System::Boolean TrySend(::System::Guid a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_TRYSEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Guid, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_TRYSEND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TrySend(::System::Guid a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_BlockUntilRecvMsg = ::System::Boolean (*)(void*, ::System::Guid, ::System::Int32, const ::MethodInfo*);
    struct Hook_BlockUntilRecvMsg { static constexpr ::std::uintptr_t rva = 0x215B1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BlockUntilRecvMsg"; using Fn = Fn_BlockUntilRecvMsg; };
    ::System::Boolean BlockUntilRecvMsg(::System::Guid a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_BLOCKUNTILRECVMSG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Guid, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_BLOCKUNTILRECVMSG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DisconnectAll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisconnectAll { static constexpr ::std::uintptr_t rva = 0x215B1870u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DisconnectAll"; using Fn = Fn_DisconnectAll; };
    ::System::Void DisconnectAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_DISCONNECTALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_DISCONNECTALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisconnectAll() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MessageCallbackInternal = ::System::Void (*)(::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::String*, const ::MethodInfo*);
    struct Hook_MessageCallbackInternal { static constexpr ::std::uintptr_t rva = 0x215B18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MessageCallbackInternal"; using Fn = Fn_MessageCallbackInternal; };
    static ::System::Void MessageCallbackInternal(::System::IntPtr a1, ::System::UInt64 a2, ::System::UInt64 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_MESSAGECALLBACKINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::UInt64, ::System::UInt64, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_MESSAGECALLBACKINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConnectedCallbackInternal = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ConnectedCallbackInternal { static constexpr ::std::uintptr_t rva = 0x215B2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectedCallbackInternal"; using Fn = Fn_ConnectedCallbackInternal; };
    static ::System::Void ConnectedCallbackInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_CONNECTEDCALLBACKINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_CONNECTEDCALLBACKINTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisconnectedCallback = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_DisconnectedCallback { static constexpr ::std::uintptr_t rva = 0x215B2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisconnectedCallback"; using Fn = Fn_DisconnectedCallback; };
    static ::System::Void DisconnectedCallback(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_DISCONNECTEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYERCONNECTION_DISCONNECTEDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerConnection) == 0x30, "PlayerConnection size mismatch");
static_assert(offsetof(PlayerConnection, m_PlayerEditorConnectionEvents) == 0x18, "PlayerConnection.m_PlayerEditorConnectionEvents offset mismatch");
static_assert(offsetof(PlayerConnection, m_connectedPlayers) == 0x20, "PlayerConnection.m_connectedPlayers offset mismatch");
static_assert(offsetof(PlayerConnection, m_IsInitilized) == 0x28, "PlayerConnection.m_IsInitilized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking::PlayerConnection
