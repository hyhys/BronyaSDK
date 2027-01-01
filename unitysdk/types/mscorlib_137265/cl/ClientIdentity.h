#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/id/Identity.h"

#define SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E29C1F0)
#define SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_GET_CLIENTPROXY_OFFSET UNITYSDK_OFFSET(0x1E29C330)
#define SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_SET_CLIENTPROXY_OFFSET UNITYSDK_OFFSET(0x1E29C420)
#define SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_CREATEOBJREF_OFFSET UNITYSDK_OFFSET(0x1E29C460)
#define SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_GET_TARGETURI_OFFSET UNITYSDK_OFFSET(0x1E29C470)

namespace System::Runtime::Remoting {
namespace offsets {
struct ClientIdentity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1209u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__proxyReference = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E29C1F0u;
    static constexpr ::std::uintptr_t kRva_get_ClientProxy = 0x1E29C330u;
    static constexpr ::std::uintptr_t kRva_set_ClientProxy = 0x1E29C420u;
    static constexpr ::std::uintptr_t kRva_CreateObjRef = 0x1E29C460u;
    static constexpr int kSlot_CreateObjRef = 4;
    static constexpr ::std::uintptr_t kRva_get_TargetUri = 0x1E29C470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientIdentity_TypeDefinitionIndex = 1209u;
#pragma pack(push, 1)
class ClientIdentity : public ::System::Runtime::Remoting::Identity {
public:
    ::System::WeakReference* _proxyReference; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Runtime::Remoting::ObjRef*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E29C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Runtime::Remoting::ObjRef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Runtime::Remoting::ObjRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ClientProxy = ::System::MarshalByRefObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClientProxy { static constexpr ::std::uintptr_t rva = 0x1E29C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientProxy"; using Fn = Fn_get_ClientProxy; };
    ::System::MarshalByRefObject* get_ClientProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_GET_CLIENTPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::MarshalByRefObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_GET_CLIENTPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClientProxy = ::System::Void (*)(void*, ::System::MarshalByRefObject*, const ::MethodInfo*);
    struct Hook_set_ClientProxy { static constexpr ::std::uintptr_t rva = 0x1E29C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClientProxy"; using Fn = Fn_set_ClientProxy; };
    ::System::Void set_ClientProxy(::System::MarshalByRefObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_SET_CLIENTPROXY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::MarshalByRefObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_SET_CLIENTPROXY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateObjRef = ::System::Runtime::Remoting::ObjRef* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateObjRef { static constexpr ::std::uintptr_t rva = 0x1E29C460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateObjRef"; using Fn = Fn_CreateObjRef; };
    ::System::Runtime::Remoting::ObjRef* CreateObjRef(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_CREATEOBJREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::ObjRef* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_CREATEOBJREF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Runtime::Remoting::ObjRef* CallVirtual_CreateObjRef(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::ObjRef*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_TargetUri = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetUri { static constexpr ::std::uintptr_t rva = 0x1E29C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetUri"; using Fn = Fn_get_TargetUri; };
    ::System::String* get_TargetUri(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_GET_TARGETURI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_CLIENTIDENTITY_GET_TARGETURI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientIdentity) == 0x50, "ClientIdentity size mismatch");
static_assert(offsetof(ClientIdentity, _proxyReference) == 0x48, "ClientIdentity._proxyReference offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting
