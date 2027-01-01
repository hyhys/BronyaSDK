#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_RUNTIME_REMOTING_PROXIES_PROXYATTRIBUTE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1E2C2A70)
#define SYSTEM_RUNTIME_REMOTING_PROXIES_PROXYATTRIBUTE_CREATEPROXY_OFFSET UNITYSDK_OFFSET(0x1E2C2EC0)

namespace System::Runtime::Remoting::Proxies {
namespace offsets {
struct ProxyAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1234u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x1E2C2A70u;
    static constexpr int kSlot_CreateInstance = 6;
    static constexpr ::std::uintptr_t kRva_CreateProxy = 0x1E2C2EC0u;
    static constexpr int kSlot_CreateProxy = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProxyAttribute_TypeDefinitionIndex = 1234u;
#pragma pack(push, 1)
class ProxyAttribute : public ::System::Attribute {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateInstance = ::System::MarshalByRefObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x1E2C2A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    ::System::MarshalByRefObject* CreateInstance(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_PROXYATTRIBUTE_CREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::MarshalByRefObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_PROXYATTRIBUTE_CREATEINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::MarshalByRefObject* CallVirtual_CreateInstance(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::MarshalByRefObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CreateProxy = ::System::Runtime::Remoting::Proxies::RealProxy* (*)(void*, ::System::Runtime::Remoting::ObjRef*, ::System::Type*, ::Il2CppObject*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*);
    struct Hook_CreateProxy { static constexpr ::std::uintptr_t rva = 0x1E2C2EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CreateProxy"; using Fn = Fn_CreateProxy; };
    ::System::Runtime::Remoting::Proxies::RealProxy* CreateProxy(::System::Runtime::Remoting::ObjRef* a1, ::System::Type* a2, ::Il2CppObject* a3, ::System::Runtime::Remoting::Contexts::Context* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_REMOTING_PROXIES_PROXYATTRIBUTE_CREATEPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::Remoting::Proxies::RealProxy* (*)(void*, ::System::Runtime::Remoting::ObjRef*, ::System::Type*, ::Il2CppObject*, ::System::Runtime::Remoting::Contexts::Context*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_REMOTING_PROXIES_PROXYATTRIBUTE_CREATEPROXY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Runtime::Remoting::Proxies::RealProxy* CallVirtual_CreateProxy(::System::Runtime::Remoting::ObjRef* a1, ::System::Type* a2, ::Il2CppObject* a3, ::System::Runtime::Remoting::Contexts::Context* a4) {
        return ::unitysdk::invoke_virtual<::System::Runtime::Remoting::Proxies::RealProxy*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProxyAttribute) == 0x10, "ProxyAttribute size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Proxies
