#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_CTOR_OFFSET UNITYSDK_OFFSET(0x21224A10)
#define SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_GET_USESPROXY_OFFSET UNITYSDK_OFFSET(0x21225040)
#define SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x21225070)
#define SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x212250F0)

namespace System::Net {
namespace offsets {
struct ServicePointManager__SPKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2875u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proxy = 0x10u;
    static constexpr ::std::size_t kField_uri = 0x18u;
    static constexpr ::std::size_t kField_use_connect = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21224A10u;
    static constexpr ::std::uintptr_t kRva_get_UsesProxy = 0x21225040u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x21225070u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x212250F0u;
    static constexpr int kSlot_Equals = 0;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ServicePointManager__SPKey_TypeDefinitionIndex = 2875u;
#pragma pack(push, 1)
class ServicePointManager__SPKey : public ::Il2CppObject {
public:
    ::System::Uri* proxy; // 0x10
    ::System::Uri* uri; // 0x18
    ::System::Boolean use_connect; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Uri*, ::System::Uri*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21224A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Uri* a1, ::System::Uri* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Uri*, ::System::Uri*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_UsesProxy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsesProxy { static constexpr ::std::uintptr_t rva = 0x21225040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsesProxy"; using Fn = Fn_get_UsesProxy; };
    ::System::Boolean get_UsesProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_GET_USESPROXY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_GET_USESPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x21225070u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x212250F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SERVICEPOINTMANAGER_SPKEY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ServicePointManager__SPKey) == 0x28, "ServicePointManager__SPKey size mismatch");
static_assert(offsetof(ServicePointManager__SPKey, proxy) == 0x10, "ServicePointManager__SPKey.proxy offset mismatch");
static_assert(offsetof(ServicePointManager__SPKey, uri) == 0x18, "ServicePointManager__SPKey.uri offset mismatch");
static_assert(offsetof(ServicePointManager__SPKey, use_connect) == 0x20, "ServicePointManager__SPKey.use_connect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
