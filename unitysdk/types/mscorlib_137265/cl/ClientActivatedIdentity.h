#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/se/ServerIdentity.h"

#define SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E29BBB0)
#define SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_GETSERVEROBJECT_OFFSET UNITYSDK_OFFSET(0x1E29BBD0)
#define SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_SETCLIENTPROXY_OFFSET UNITYSDK_OFFSET(0x1E29BBE0)
#define SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_ONLIFETIMEEXPIRED_OFFSET UNITYSDK_OFFSET(0x1E29BBF0)
#define SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_SYNCOBJECTPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E29BC80)
#define SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_ASYNCOBJECTPROCESSMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E29C070)

namespace System::Runtime::Remoting {
namespace offsets {
struct ClientActivatedIdentity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1221u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__targetThis = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E29BBB0u;
    static constexpr ::std::uintptr_t kRva_GetServerObject = 0x1E29BBD0u;
    static constexpr ::std::uintptr_t kRva_SetClientProxy = 0x1E29BBE0u;
    static constexpr ::std::uintptr_t kRva_OnLifetimeExpired = 0x1E29BBF0u;
    static constexpr int kSlot_OnLifetimeExpired = 5;
    static constexpr ::std::uintptr_t kRva_SyncObjectProcessMessage = 0x1E29BC80u;
    static constexpr int kSlot_SyncObjectProcessMessage = 6;
    static constexpr ::std::uintptr_t kRva_AsyncObjectProcessMessage = 0x1E29C070u;
    static constexpr int kSlot_AsyncObjectProcessMessage = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientActivatedIdentity_TypeDefinitionIndex = 1221u;
#pragma pack(push, 1)
class ClientActivatedIdentity : public ::System::Runtime::Remoting::ServerIdentity {
public:
    ::System::MarshalByRefObject* _targetThis; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E29BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetServerObject = ::System::MarshalByRefObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServerObject { static constexpr ::std::uintptr_t rva = 0x1E29BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetServerObject"; using Fn = Fn_GetServerObject; };
    ::System::MarshalByRefObject* GetServerObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_GETSERVEROBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::MarshalByRefObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_GETSERVEROBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetClientProxy = ::System::Void (*)(void*, ::System::MarshalByRefObject*, const ::MethodInfo*);
    struct Hook_SetClientProxy { static constexpr ::std::uintptr_t rva = 0x1E29BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClientProxy"; using Fn = Fn_SetClientProxy; };
    ::System::Void SetClientProxy(::System::MarshalByRefObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_SETCLIENTPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::MarshalByRefObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_SETCLIENTPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLifetimeExpired = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLifetimeExpired { static constexpr ::std::uintptr_t rva = 0x1E29BBF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnLifetimeExpired"; using Fn = Fn_OnLifetimeExpired; };
    ::System::Void OnLifetimeExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_ONLIFETIMEEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_ONLIFETIMEEXPIRED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLifetimeExpired() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SyncObjectProcessMessage = ::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_SyncObjectProcessMessage { static constexpr ::std::uintptr_t rva = 0x1E29BC80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SyncObjectProcessMessage"; using Fn = Fn_SyncObjectProcessMessage; };
    ::System::Runtime::Remoting::Messaging::IMessage* SyncObjectProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_SYNCOBJECTPROCESSMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_SYNCOBJECTPROCESSMESSAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessage* CallVirtual_SyncObjectProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessage*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AsyncObjectProcessMessage = ::System::Runtime::Remoting::Messaging::IMessageCtrl* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*);
    struct Hook_AsyncObjectProcessMessage { static constexpr ::std::uintptr_t rva = 0x1E29C070u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AsyncObjectProcessMessage"; using Fn = Fn_AsyncObjectProcessMessage; };
    ::System::Runtime::Remoting::Messaging::IMessageCtrl* AsyncObjectProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessageSink* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_ASYNCOBJECTPROCESSMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessageCtrl* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Runtime::Remoting::Messaging::IMessageSink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CLIENTACTIVATEDIDENTITY_ASYNCOBJECTPROCESSMESSAGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessageCtrl* CallVirtual_AsyncObjectProcessMessage(::System::Runtime::Remoting::Messaging::IMessage* a1, ::System::Runtime::Remoting::Messaging::IMessageSink* a2) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessageCtrl*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientActivatedIdentity) == 0x78, "ClientActivatedIdentity size mismatch");
static_assert(offsetof(ClientActivatedIdentity, _targetThis) == 0x70, "ClientActivatedIdentity._targetThis offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
