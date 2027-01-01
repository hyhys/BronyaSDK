#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_EMPTYWEBPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x211E1CF0)
#define SYSTEM_NET_EMPTYWEBPROXY_GETPROXY_OFFSET UNITYSDK_OFFSET(0x211E1D00)
#define SYSTEM_NET_EMPTYWEBPROXY_ISBYPASSED_OFFSET UNITYSDK_OFFSET(0x211E1D10)
#define SYSTEM_NET_EMPTYWEBPROXY_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x211E1D20)

namespace System::Net {
namespace offsets {
struct EmptyWebProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2792u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_credentials = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211E1CF0u;
    static constexpr ::std::uintptr_t kRva_GetProxy = 0x211E1D00u;
    static constexpr int kSlot_GetProxy = 4;
    static constexpr ::std::uintptr_t kRva_IsBypassed = 0x211E1D10u;
    static constexpr int kSlot_IsBypassed = 5;
    static constexpr ::std::uintptr_t kRva_get_Credentials = 0x211E1D20u;
    static constexpr int kSlot_get_Credentials = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmptyWebProxy_TypeDefinitionIndex = 2792u;
#pragma pack(push, 1)
class EmptyWebProxy : public ::Il2CppObject {
public:
    ::System::Net::ICredentials* m_credentials; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211E1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_EMPTYWEBPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_EMPTYWEBPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProxy = ::System::Uri* (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_GetProxy { static constexpr ::std::uintptr_t rva = 0x211E1D00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetProxy"; using Fn = Fn_GetProxy; };
    ::System::Uri* GetProxy(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_EMPTYWEBPROXY_GETPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Uri* (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_EMPTYWEBPROXY_GETPROXY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Uri* CallVirtual_GetProxy(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Uri*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IsBypassed = ::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*);
    struct Hook_IsBypassed { static constexpr ::std::uintptr_t rva = 0x211E1D10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsBypassed"; using Fn = Fn_IsBypassed; };
    ::System::Boolean IsBypassed(::System::Uri* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_EMPTYWEBPROXY_ISBYPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_EMPTYWEBPROXY_ISBYPASSED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsBypassed(::System::Uri* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Credentials = ::System::Net::ICredentials* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Credentials { static constexpr ::std::uintptr_t rva = 0x211E1D20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Credentials"; using Fn = Fn_get_Credentials; };
    ::System::Net::ICredentials* get_Credentials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_EMPTYWEBPROXY_GET_CREDENTIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::ICredentials* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_EMPTYWEBPROXY_GET_CREDENTIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Net::ICredentials* CallVirtual_get_Credentials() {
        return ::unitysdk::invoke_virtual<::System::Net::ICredentials*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmptyWebProxy) == 0x18, "EmptyWebProxy size mismatch");
static_assert(offsetof(EmptyWebProxy, m_credentials) == 0x10, "EmptyWebProxy.m_credentials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
