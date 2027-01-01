#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/re/RealProxy.h"

#define SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2C5F30)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2C2B60)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2C6FD0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E2BDDB0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_ATTACHIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2C5FE0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_ACTIVATEREMOTEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2C45E0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x1E2C62A0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CANCASTTO_OFFSET UNITYSDK_OFFSET(0x1E2C6650)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E2C6B40)

namespace System::Runtime::Remoting::Proxies {
namespace offsets {
struct RemotingProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1237u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__ctorCall = 0x50u;
    static constexpr ::std::size_t kField__sink = 0x58u;
    static constexpr ::std::size_t kField__hasEnvoySink = 0x60u;
    static constexpr ::std::uint32_t kStatic__cache_GetTypeMethod = 0x1D970u;
    static constexpr ::std::uint32_t kStatic__cache_GetHashCodeMethod = 0x1D978u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2C5F30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2C2B60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2C6FD0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E2BDDB0u;
    static constexpr int kSlot_Invoke = 5;
    static constexpr ::std::uintptr_t kRva_AttachIdentity = 0x1E2C5FE0u;
    static constexpr ::std::uintptr_t kRva_ActivateRemoteObject = 0x1E2C45E0u;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0x1E2C62A0u;
    static constexpr int kSlot_get_TypeName = 8;
    static constexpr ::std::uintptr_t kRva_CanCastTo = 0x1E2C6650u;
    static constexpr int kSlot_CanCastTo = 9;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E2C6B40u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemotingProxy_TypeDefinitionIndex = 1237u;
#pragma pack(push, 1)
class RemotingProxy : public ::System::Runtime::Remoting::Proxies::RealProxy {
public:
    ::System::Runtime::Remoting::Messaging::ConstructionCall* _ctorCall; // 0x50
    ::System::Runtime::Remoting::Messaging::IMessageSink* _sink; // 0x58
    ::System::Boolean _hasEnvoySink; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet__cache_GetTypeMethod() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingProxy_TypeDefinitionIndex, 0x1D970u));
    }
    [[nodiscard]] static ::System::Reflection::MethodInfo_** StaticGet__cache_GetHashCodeMethod() noexcept {
        return reinterpret_cast<::System::Reflection::MethodInfo_**>(::Il2CppClass::GetStaticFieldFromIndex(RemotingProxy_TypeDefinitionIndex, 0x1D978u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Remoting::ClientIdentity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2C5F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Runtime::Remoting::ClientIdentity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Remoting::ClientIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2C2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2C6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Invoke = ::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E2BDDB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Runtime::Remoting::Messaging::IMessage* Invoke(::System::Runtime::Remoting::Messaging::IMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_INVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Runtime::Remoting::Messaging::IMessage* CallVirtual_Invoke(::System::Runtime::Remoting::Messaging::IMessage* a1) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Messaging::IMessage*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_AttachIdentity = ::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*);
    struct Hook_AttachIdentity { static constexpr ::std::uintptr_t rva = 0x1E2C5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachIdentity"; using Fn = Fn_AttachIdentity; };
    ::System::Void AttachIdentity(::System::Runtime::Remoting::Identity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_ATTACHIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_ATTACHIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActivateRemoteObject = ::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*);
    struct Hook_ActivateRemoteObject { static constexpr ::std::uintptr_t rva = 0x1E2C45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateRemoteObject"; using Fn = Fn_ActivateRemoteObject; };
    ::System::Runtime::Remoting::Messaging::IMessage* ActivateRemoteObject(::System::Runtime::Remoting::Messaging::IMethodMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_ACTIVATEREMOTEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Messaging::IMessage* (*)(void*, ::System::Runtime::Remoting::Messaging::IMethodMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_ACTIVATEREMOTEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0x1E2C62A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::System::String* get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_GET_TYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CanCastTo = ::System::Boolean (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CanCastTo { static constexpr ::std::uintptr_t rva = 0x1E2C6650u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CanCastTo"; using Fn = Fn_CanCastTo; };
    ::System::Boolean CanCastTo(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CANCASTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_CANCASTTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanCastTo(::System::Type* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E2C6B40u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REMOTINGPROXY_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemotingProxy) == 0x68, "RemotingProxy size mismatch");
static_assert(offsetof(RemotingProxy, _ctorCall) == 0x50, "RemotingProxy._ctorCall offset mismatch");
static_assert(offsetof(RemotingProxy, _sink) == 0x58, "RemotingProxy._sink offset mismatch");
static_assert(offsetof(RemotingProxy, _hasEnvoySink) == 0x60, "RemotingProxy._hasEnvoySink offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Proxies
