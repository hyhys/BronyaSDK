#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeRemoteClassHandle.h"

#define SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2C7C40)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_GETPROXYTYPE_OFFSET UNITYSDK_OFFSET(0x1E2C7070)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_GET_ISCONTEXTBOUNDOBJECT_OFFSET UNITYSDK_OFFSET(0x1E2C70E0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_GET_TARGETCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2C71D0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_INCURRENTCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E2C71F0)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_LOADREMOTEFIELDNEW_OFFSET UNITYSDK_OFFSET(0x1E2C7250)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_STOREREMOTEFIELD_OFFSET UNITYSDK_OFFSET(0x1E2C7730)

namespace System::Runtime::Remoting::Proxies {
namespace offsets {
struct TransparentProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1235u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rp = 0x10u;
    static constexpr ::std::size_t kField__class = 0x18u;
    static constexpr ::std::size_t kField__custom_type_info = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2C7C40u;
    static constexpr ::std::uintptr_t kRva_GetProxyType = 0x1E2C7070u;
    static constexpr ::std::uintptr_t kRva_get_IsContextBoundObject = 0x1E2C70E0u;
    static constexpr ::std::uintptr_t kRva_get_TargetContext = 0x1E2C71D0u;
    static constexpr ::std::uintptr_t kRva_InCurrentContext = 0x1E2C71F0u;
    static constexpr ::std::uintptr_t kRva_LoadRemoteFieldNew = 0x1E2C7250u;
    static constexpr ::std::uintptr_t kRva_StoreRemoteField = 0x1E2C7730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransparentProxy_TypeDefinitionIndex = 1235u;
#pragma pack(push, 1)
class TransparentProxy : public ::Il2CppObject {
public:
    ::System::Runtime::Remoting::Proxies::RealProxy* _rp; // 0x10
    ::Mono::RuntimeRemoteClassHandle _class; // 0x18
    ::System::Boolean _custom_type_info; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2C7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProxyType = ::System::RuntimeType* (*)(void*, const ::MethodInfo*);
    struct Hook_GetProxyType { static constexpr ::std::uintptr_t rva = 0x1E2C7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxyType"; using Fn = Fn_GetProxyType; };
    ::System::RuntimeType* GetProxyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_GETPROXYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_GETPROXYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsContextBoundObject = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsContextBoundObject { static constexpr ::std::uintptr_t rva = 0x1E2C70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsContextBoundObject"; using Fn = Fn_get_IsContextBoundObject; };
    ::System::Boolean get_IsContextBoundObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_GET_ISCONTEXTBOUNDOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_GET_ISCONTEXTBOUNDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetContext = ::System::Runtime::Remoting::Contexts::Context* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetContext { static constexpr ::std::uintptr_t rva = 0x1E2C71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetContext"; using Fn = Fn_get_TargetContext; };
    ::System::Runtime::Remoting::Contexts::Context* get_TargetContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_GET_TARGETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Contexts::Context* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_GET_TARGETCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InCurrentContext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_InCurrentContext { static constexpr ::std::uintptr_t rva = 0x1E2C71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InCurrentContext"; using Fn = Fn_InCurrentContext; };
    ::System::Boolean InCurrentContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_INCURRENTCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_INCURRENTCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadRemoteFieldNew = ::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_LoadRemoteFieldNew { static constexpr ::std::uintptr_t rva = 0x1E2C7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadRemoteFieldNew"; using Fn = Fn_LoadRemoteFieldNew; };
    ::Il2CppObject* LoadRemoteFieldNew(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_LOADREMOTEFIELDNEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_LOADREMOTEFIELDNEW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StoreRemoteField = ::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_StoreRemoteField { static constexpr ::std::uintptr_t rva = 0x1E2C7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StoreRemoteField"; using Fn = Fn_StoreRemoteField; };
    ::System::Void StoreRemoteField(::System::IntPtr a1, ::System::IntPtr a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_STOREREMOTEFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_TRANSPARENTPROXY_STOREREMOTEFIELD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransparentProxy) == 0x28, "TransparentProxy size mismatch");
static_assert(offsetof(TransparentProxy, _rp) == 0x10, "TransparentProxy._rp offset mismatch");
static_assert(offsetof(TransparentProxy, _class) == 0x18, "TransparentProxy._class offset mismatch");
static_assert(offsetof(TransparentProxy, _custom_type_info) == 0x20, "TransparentProxy._custom_type_info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Proxies
