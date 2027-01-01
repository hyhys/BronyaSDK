#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_CTOR_OFFSET UNITYSDK_OFFSET(0x215B2420)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_INVOKEMESSAGEIDSUBSCRIBERS_OFFSET UNITYSDK_OFFSET(0x215B1A60)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_ADDANDCREATE_OFFSET UNITYSDK_OFFSET(0x215B0A80)
#define UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_UNREGISTERMANAGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x215B0E10)

namespace UnityEngine::Networking::PlayerConnection {
namespace offsets {
struct PlayerEditorConnectionEvents_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4682u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_messageTypeSubscribers = 0x10u;
    static constexpr ::std::size_t kField_connectionEvent = 0x18u;
    static constexpr ::std::size_t kField_disconnectionEvent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215B2420u;
    static constexpr ::std::uintptr_t kRva_InvokeMessageIdSubscribers = 0x215B1A60u;
    static constexpr ::std::uintptr_t kRva_AddAndCreate = 0x215B0A80u;
    static constexpr ::std::uintptr_t kRva_UnregisterManagedCallback = 0x215B0E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerEditorConnectionEvents_TypeDefinitionIndex = 4682u;
#pragma pack(push, 1)
class PlayerEditorConnectionEvents : public ::Il2CppObject {
public:
    using MessageEvent = ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__MessageEvent;
    using ConnectionChangeEvent = ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__ConnectionChangeEvent;
    using MessageTypeSubscribers = ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__MessageTypeSubscribers;
    using u_u_c_u_DisplayClass6_0 = ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass8_0 = ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__u_u_c_u_DisplayClass8_0;
    ::Il2CppList<::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__MessageTypeSubscribers*>* messageTypeSubscribers; // 0x10
    ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__ConnectionChangeEvent* connectionEvent; // 0x18
    ::UnityEngine::Networking::PlayerConnection::PlayerEditorConnectionEvents__ConnectionChangeEvent* disconnectionEvent; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215B2420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InvokeMessageIdSubscribers = ::System::Void (*)(void*, ::System::Guid, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InvokeMessageIdSubscribers { static constexpr ::std::uintptr_t rva = 0x215B1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InvokeMessageIdSubscribers"; using Fn = Fn_InvokeMessageIdSubscribers; };
    ::System::Void InvokeMessageIdSubscribers(::System::Guid a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_INVOKEMESSAGEIDSUBSCRIBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_INVOKEMESSAGEIDSUBSCRIBERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddAndCreate = ::Il2CppObject* (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_AddAndCreate { static constexpr ::std::uintptr_t rva = 0x215B0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAndCreate"; using Fn = Fn_AddAndCreate; };
    ::Il2CppObject* AddAndCreate(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_ADDANDCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_ADDANDCREATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterManagedCallback = ::System::Void (*)(void*, ::System::Guid, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UnregisterManagedCallback { static constexpr ::std::uintptr_t rva = 0x215B0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterManagedCallback"; using Fn = Fn_UnregisterManagedCallback; };
    ::System::Void UnregisterManagedCallback(::System::Guid a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_UNREGISTERMANAGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NETWORKING_PLAYERCONNECTION_PLAYEREDITORCONNECTIONEVENTS_UNREGISTERMANAGEDCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerEditorConnectionEvents) == 0x28, "PlayerEditorConnectionEvents size mismatch");
static_assert(offsetof(PlayerEditorConnectionEvents, messageTypeSubscribers) == 0x10, "PlayerEditorConnectionEvents.messageTypeSubscribers offset mismatch");
static_assert(offsetof(PlayerEditorConnectionEvents, connectionEvent) == 0x18, "PlayerEditorConnectionEvents.connectionEvent offset mismatch");
static_assert(offsetof(PlayerEditorConnectionEvents, disconnectionEvent) == 0x20, "PlayerEditorConnectionEvents.disconnectionEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Networking::PlayerConnection
