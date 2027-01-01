#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/id/Identity.h"

#define SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2CF600)
#define SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_GET_OBJECTTYPE_OFFSET UNITYSDK_OFFSET(0x1E2CF610)
#define SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_STARTTRACKINGLIFETIME_OFFSET UNITYSDK_OFFSET(0x1E2CCF30)
#define SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_ONLIFETIMEEXPIRED_OFFSET UNITYSDK_OFFSET(0x1E2CF620)
#define SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_CREATEOBJREF_OFFSET UNITYSDK_OFFSET(0x1E2CD0B0)
#define SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_ATTACHSERVEROBJECT_OFFSET UNITYSDK_OFFSET(0x1E2CEDC0)
#define SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_GET_LEASE_OFFSET UNITYSDK_OFFSET(0x1E2CF6C0)
#define SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2CF6D0)
#define SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2CF6E0)
#define SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_DISPOSESERVEROBJECT_OFFSET UNITYSDK_OFFSET(0x1E2CF670)

namespace System::Runtime::Remoting {
namespace offsets {
struct ServerIdentity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1220u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__serverSink = 0x48u;
    static constexpr ::std::size_t kField__objectType = 0x50u;
    static constexpr ::std::size_t kField__lease = 0x58u;
    static constexpr ::std::size_t kField__serverObject = 0x60u;
    static constexpr ::std::size_t kField__context = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2CF600u;
    static constexpr ::std::uintptr_t kRva_get_ObjectType = 0x1E2CF610u;
    static constexpr ::std::uintptr_t kRva_StartTrackingLifetime = 0x1E2CCF30u;
    static constexpr ::std::uintptr_t kRva_OnLifetimeExpired = 0x1E2CF620u;
    static constexpr int kSlot_OnLifetimeExpired = 5;
    static constexpr ::std::uintptr_t kRva_CreateObjRef = 0x1E2CD0B0u;
    static constexpr int kSlot_CreateObjRef = 4;
    static constexpr ::std::uintptr_t kRva_AttachServerObject = 0x1E2CEDC0u;
    static constexpr ::std::uintptr_t kRva_get_Lease = 0x1E2CF6C0u;
    static constexpr ::std::uintptr_t kRva_get_Context = 0x1E2CF6D0u;
    static constexpr ::std::uintptr_t kRva_set_Context = 0x1E2CF6E0u;
    static constexpr ::std::uintptr_t kRva_DisposeServerObject = 0x1E2CF670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServerIdentity_TypeDefinitionIndex = 1220u;
#pragma pack(push, 1)
class ServerIdentity : public ::System::Runtime::Remoting::Identity {
public:
    ::System::Runtime::Remoting::Messaging::IMessageSink* _serverSink; // 0x48
    ::System::Type* _objectType; // 0x50
    ::System::Runtime::Remoting::Lifetime::Lease* _lease; // 0x58
    ::System::MarshalByRefObject* _serverObject; // 0x60
    ::System::Runtime::Remoting::Contexts::Context* _context; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Runtime::Remoting::Contexts::Context*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2CF600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Runtime::Remoting::Contexts::Context* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Runtime::Remoting::Contexts::Context*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ObjectType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectType { static constexpr ::std::uintptr_t rva = 0x1E2CF610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectType"; using Fn = Fn_get_ObjectType; };
    ::System::Type* get_ObjectType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_GET_OBJECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_GET_OBJECTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartTrackingLifetime = ::System::Void (*)(void*, ::System::Runtime::Remoting::Lifetime::ILease*, const ::MethodInfo*);
    struct Hook_StartTrackingLifetime { static constexpr ::std::uintptr_t rva = 0x1E2CCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartTrackingLifetime"; using Fn = Fn_StartTrackingLifetime; };
    ::System::Void StartTrackingLifetime(::System::Runtime::Remoting::Lifetime::ILease* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_STARTTRACKINGLIFETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Lifetime::ILease*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_STARTTRACKINGLIFETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLifetimeExpired = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLifetimeExpired { static constexpr ::std::uintptr_t rva = 0x1E2CF620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnLifetimeExpired"; using Fn = Fn_OnLifetimeExpired; };
    ::System::Void OnLifetimeExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_ONLIFETIMEEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_ONLIFETIMEEXPIRED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLifetimeExpired() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CreateObjRef = ::System::Runtime::Remoting::ObjRef* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateObjRef { static constexpr ::std::uintptr_t rva = 0x1E2CD0B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateObjRef"; using Fn = Fn_CreateObjRef; };
    ::System::Runtime::Remoting::ObjRef* CreateObjRef(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_CREATEOBJREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ObjRef* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_CREATEOBJREF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Runtime::Remoting::ObjRef* CallVirtual_CreateObjRef(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::ObjRef*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AttachServerObject = ::System::Void (*)(void*, ::System::MarshalByRefObject*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*);
    struct Hook_AttachServerObject { static constexpr ::std::uintptr_t rva = 0x1E2CEDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachServerObject"; using Fn = Fn_AttachServerObject; };
    ::System::Void AttachServerObject(::System::MarshalByRefObject* a1, ::System::Runtime::Remoting::Contexts::Context* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_ATTACHSERVEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::MarshalByRefObject*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_ATTACHSERVEROBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Lease = ::System::Runtime::Remoting::Lifetime::Lease* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lease { static constexpr ::std::uintptr_t rva = 0x1E2CF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lease"; using Fn = Fn_get_Lease; };
    ::System::Runtime::Remoting::Lifetime::Lease* get_Lease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_GET_LEASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Lifetime::Lease* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_GET_LEASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Context = ::System::Runtime::Remoting::Contexts::Context* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Context { static constexpr ::std::uintptr_t rva = 0x1E2CF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Context"; using Fn = Fn_get_Context; };
    ::System::Runtime::Remoting::Contexts::Context* get_Context(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_GET_CONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::Context* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_GET_CONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Context = ::System::Void (*)(void*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*);
    struct Hook_set_Context { static constexpr ::std::uintptr_t rva = 0x1E2CF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Context"; using Fn = Fn_set_Context; };
    ::System::Void set_Context(::System::Runtime::Remoting::Contexts::Context* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_SET_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_SET_CONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisposeServerObject = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisposeServerObject { static constexpr ::std::uintptr_t rva = 0x1E2CF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeServerObject"; using Fn = Fn_DisposeServerObject; };
    ::System::Void DisposeServerObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_DISPOSESERVEROBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_SERVERIDENTITY_DISPOSESERVEROBJECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServerIdentity) == 0x70, "ServerIdentity size mismatch");
static_assert(offsetof(ServerIdentity, _serverSink) == 0x48, "ServerIdentity._serverSink offset mismatch");
static_assert(offsetof(ServerIdentity, _objectType) == 0x50, "ServerIdentity._objectType offset mismatch");
static_assert(offsetof(ServerIdentity, _lease) == 0x58, "ServerIdentity._lease offset mismatch");
static_assert(offsetof(ServerIdentity, _serverObject) == 0x60, "ServerIdentity._serverObject offset mismatch");
static_assert(offsetof(ServerIdentity, _context) == 0x68, "ServerIdentity._context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
