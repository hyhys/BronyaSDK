#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2C3130)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2C3140)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E2C3290)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E2C3150)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_INTERNALGETPROXYTYPE_OFFSET UNITYSDK_OFFSET(0x1E2C32B0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETPROXIEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E2C32C0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E2C3320)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GET_OBJECTIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2C33F0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_SET_OBJECTIDENTITY_OFFSET UNITYSDK_OFFSET(0x1E2C3400)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_PRIVATEINVOKE_OFFSET UNITYSDK_OFFSET(0x1E2C3410)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_INTERNALGETTRANSPARENTPROXY_OFFSET UNITYSDK_OFFSET(0x1E2C5840)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETTRANSPARENTPROXY_OFFSET UNITYSDK_OFFSET(0x1E2C2BA0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_ATTACHSERVER_OFFSET UNITYSDK_OFFSET(0x1E2C5850)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_SETTARGETDOMAIN_OFFSET UNITYSDK_OFFSET(0x1E2C5860)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETAPPDOMAINTARGET_OFFSET UNITYSDK_OFFSET(0x1E2C5870)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_PROCESSRESPONSE_OFFSET UNITYSDK_OFFSET(0x1E2C46A0)

namespace System::Runtime::Remoting::Proxies {
namespace offsets {
struct RealProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1236u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_class_to_proxy = 0x10u;
    static constexpr ::std::size_t kField__targetContext = 0x18u;
    static constexpr ::std::size_t kField__server = 0x20u;
    static constexpr ::std::size_t kField__targetDomainId = 0x28u;
    static constexpr ::std::size_t kField__targetUri = 0x30u;
    static constexpr ::std::size_t kField__objectIdentity = 0x38u;
    static constexpr ::std::size_t kField__objTP = 0x40u;
    static constexpr ::std::size_t kField__stubData = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2C3130u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2C3140u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E2C3290u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E2C3150u;
    static constexpr ::std::uintptr_t kRva_InternalGetProxyType = 0x1E2C32B0u;
    static constexpr ::std::uintptr_t kRva_GetProxiedType = 0x1E2C32C0u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x1E2C3320u;
    static constexpr int kSlot_GetObjectData = 4;
    static constexpr ::std::uintptr_t kRva_get_ObjectIdentity = 0x1E2C33F0u;
    static constexpr ::std::uintptr_t kRva_set_ObjectIdentity = 0x1E2C3400u;
    static constexpr ::std::uintptr_t kRva_PrivateInvoke = 0x1E2C3410u;
    static constexpr ::std::uintptr_t kRva_InternalGetTransparentProxy = 0x1E2C5840u;
    static constexpr int kSlot_InternalGetTransparentProxy = 6;
    static constexpr ::std::uintptr_t kRva_GetTransparentProxy = 0x1E2C2BA0u;
    static constexpr int kSlot_GetTransparentProxy = 7;
    static constexpr ::std::uintptr_t kRva_AttachServer = 0x1E2C5850u;
    static constexpr ::std::uintptr_t kRva_SetTargetDomain = 0x1E2C5860u;
    static constexpr ::std::uintptr_t kRva_GetAppDomainTarget = 0x1E2C5870u;
    static constexpr ::std::uintptr_t kRva_ProcessResponse = 0x1E2C46A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealProxy_TypeDefinitionIndex = 1236u;
#pragma pack(push, 1)
class RealProxy : public ::Il2CppObject {
public:
    ::System::Type* class_to_proxy; // 0x10
    ::System::Runtime::Remoting::Contexts::Context* _targetContext; // 0x18
    ::System::MarshalByRefObject* _server; // 0x20
    ::System::Int32 _targetDomainId; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* _targetUri; // 0x30
    ::System::Runtime::Remoting::Identity* _objectIdentity; // 0x38
    ::Il2CppObject* _objTP; // 0x40
    ::Il2CppObject* _stubData; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2C3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2C3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Remoting::ClientIdentity*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E2C3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Type* a1, ::System::Runtime::Remoting::ClientIdentity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Runtime::Remoting::ClientIdentity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Type*, ::System::IntPtr, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E2C3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Type* a1, ::System::IntPtr a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::IntPtr, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalGetProxyType = ::System::Type* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InternalGetProxyType { static constexpr ::std::uintptr_t rva = 0x1E2C32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetProxyType"; using Fn = Fn_InternalGetProxyType; };
    static ::System::Type* InternalGetProxyType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_INTERNALGETPROXYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_INTERNALGETPROXYTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetProxiedType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProxiedType { static constexpr ::std::uintptr_t rva = 0x1E2C32C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxiedType"; using Fn = Fn_GetProxiedType; };
    ::System::Type* GetProxiedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETPROXIEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETPROXIEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E2C3320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetObjectData"; using Fn = Fn_GetObjectData; };
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_ObjectIdentity = ::System::Runtime::Remoting::Identity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectIdentity { static constexpr ::std::uintptr_t rva = 0x1E2C33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectIdentity"; using Fn = Fn_get_ObjectIdentity; };
    ::System::Runtime::Remoting::Identity* get_ObjectIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GET_OBJECTIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Identity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GET_OBJECTIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ObjectIdentity = ::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*);
    struct Hook_set_ObjectIdentity { static constexpr ::std::uintptr_t rva = 0x1E2C3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ObjectIdentity"; using Fn = Fn_set_ObjectIdentity; };
    ::System::Void set_ObjectIdentity(::System::Runtime::Remoting::Identity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_SET_OBJECTIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Identity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_SET_OBJECTIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrivateInvoke = ::Il2CppObject* (*)(::System::Runtime::Remoting::Proxies::RealProxy*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Exception**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_PrivateInvoke { static constexpr ::std::uintptr_t rva = 0x1E2C3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrivateInvoke"; using Fn = Fn_PrivateInvoke; };
    static ::Il2CppObject* PrivateInvoke(::System::Runtime::Remoting::Proxies::RealProxy* a1, ::System::Runtime::Remoting::Messaging::IMessage* a2, ::System::Exception** a3, ::Il2CppArray<::Il2CppObject*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_PRIVATEINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Runtime::Remoting::Proxies::RealProxy*, ::System::Runtime::Remoting::Messaging::IMessage*, ::System::Exception**, ::Il2CppArray<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_PRIVATEINVOKE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InternalGetTransparentProxy = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InternalGetTransparentProxy { static constexpr ::std::uintptr_t rva = 0x1E2C5840u; static constexpr int slot = 6; static constexpr ::std::string_view name = "InternalGetTransparentProxy"; using Fn = Fn_InternalGetTransparentProxy; };
    ::Il2CppObject* InternalGetTransparentProxy(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_INTERNALGETTRANSPARENTPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_INTERNALGETTRANSPARENTPROXY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_InternalGetTransparentProxy(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetTransparentProxy = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTransparentProxy { static constexpr ::std::uintptr_t rva = 0x1E2C2BA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetTransparentProxy"; using Fn = Fn_GetTransparentProxy; };
    ::Il2CppObject* GetTransparentProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETTRANSPARENTPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETTRANSPARENTPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetTransparentProxy() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AttachServer = ::System::Void (*)(void*, ::System::MarshalByRefObject*, const ::MethodInfo*);
    struct Hook_AttachServer { static constexpr ::std::uintptr_t rva = 0x1E2C5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachServer"; using Fn = Fn_AttachServer; };
    ::System::Void AttachServer(::System::MarshalByRefObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_ATTACHSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::MarshalByRefObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_ATTACHSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTargetDomain = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTargetDomain { static constexpr ::std::uintptr_t rva = 0x1E2C5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetDomain"; using Fn = Fn_SetTargetDomain; };
    ::System::Void SetTargetDomain(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_SETTARGETDOMAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_SETTARGETDOMAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAppDomainTarget = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAppDomainTarget { static constexpr ::std::uintptr_t rva = 0x1E2C5870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAppDomainTarget"; using Fn = Fn_GetAppDomainTarget; };
    ::Il2CppObject* GetAppDomainTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETAPPDOMAINTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_GETAPPDOMAINTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessResponse = ::Il2CppArray<::Il2CppObject*>* (*)(::System::Runtime::Remoting::Messaging::IMethodReturnMessage*, ::System::Runtime::Remoting::Messaging::MonoMethodMessage*, const ::MethodInfo*);
    struct Hook_ProcessResponse { static constexpr ::std::uintptr_t rva = 0x1E2C46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessResponse"; using Fn = Fn_ProcessResponse; };
    static ::Il2CppArray<::Il2CppObject*>* ProcessResponse(::System::Runtime::Remoting::Messaging::IMethodReturnMessage* a1, ::System::Runtime::Remoting::Messaging::MonoMethodMessage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_PROCESSRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(::System::Runtime::Remoting::Messaging::IMethodReturnMessage*, ::System::Runtime::Remoting::Messaging::MonoMethodMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_REALPROXY_PROCESSRESPONSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealProxy) == 0x50, "RealProxy size mismatch");
static_assert(offsetof(RealProxy, class_to_proxy) == 0x10, "RealProxy.class_to_proxy offset mismatch");
static_assert(offsetof(RealProxy, _targetContext) == 0x18, "RealProxy._targetContext offset mismatch");
static_assert(offsetof(RealProxy, _server) == 0x20, "RealProxy._server offset mismatch");
static_assert(offsetof(RealProxy, _targetDomainId) == 0x28, "RealProxy._targetDomainId offset mismatch");
static_assert(offsetof(RealProxy, _targetUri) == 0x30, "RealProxy._targetUri offset mismatch");
static_assert(offsetof(RealProxy, _objectIdentity) == 0x38, "RealProxy._objectIdentity offset mismatch");
static_assert(offsetof(RealProxy, _objTP) == 0x40, "RealProxy._objTP offset mismatch");
static_assert(offsetof(RealProxy, _stubData) == 0x48, "RealProxy._stubData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Proxies
