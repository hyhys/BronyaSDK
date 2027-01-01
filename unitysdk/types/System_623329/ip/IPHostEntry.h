#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_IPHOSTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x211E0D50)
#define SYSTEM_NET_IPHOSTENTRY_GET_HOSTNAME_OFFSET UNITYSDK_OFFSET(0x21213130)
#define SYSTEM_NET_IPHOSTENTRY_SET_HOSTNAME_OFFSET UNITYSDK_OFFSET(0x21213140)
#define SYSTEM_NET_IPHOSTENTRY_SET_ALIASES_OFFSET UNITYSDK_OFFSET(0x21213150)
#define SYSTEM_NET_IPHOSTENTRY_GET_ADDRESSLIST_OFFSET UNITYSDK_OFFSET(0x21213160)
#define SYSTEM_NET_IPHOSTENTRY_SET_ADDRESSLIST_OFFSET UNITYSDK_OFFSET(0x21213170)

namespace System::Net {
namespace offsets {
struct IPHostEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2745u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_addressList = 0x10u;
    static constexpr ::std::size_t kField_aliases = 0x18u;
    static constexpr ::std::size_t kField_hostName = 0x20u;
    static constexpr ::std::size_t kField_isTrustedHost = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211E0D50u;
    static constexpr ::std::uintptr_t kRva_get_HostName = 0x21213130u;
    static constexpr ::std::uintptr_t kRva_set_HostName = 0x21213140u;
    static constexpr ::std::uintptr_t kRva_set_Aliases = 0x21213150u;
    static constexpr ::std::uintptr_t kRva_get_AddressList = 0x21213160u;
    static constexpr ::std::uintptr_t kRva_set_AddressList = 0x21213170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPHostEntry_TypeDefinitionIndex = 2745u;
#pragma pack(push, 1)
class IPHostEntry : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Net::IPAddress*>* addressList; // 0x10
    ::Il2CppArray<::System::String*>* aliases; // 0x18
    ::System::String* hostName; // 0x20
    ::System::Boolean isTrustedHost; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211E0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPHOSTENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPHOSTENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HostName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HostName { static constexpr ::std::uintptr_t rva = 0x21213130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HostName"; using Fn = Fn_get_HostName; };
    ::System::String* get_HostName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPHOSTENTRY_GET_HOSTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPHOSTENTRY_GET_HOSTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HostName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_HostName { static constexpr ::std::uintptr_t rva = 0x21213140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HostName"; using Fn = Fn_set_HostName; };
    ::System::Void set_HostName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPHOSTENTRY_SET_HOSTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPHOSTENTRY_SET_HOSTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Aliases = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_Aliases { static constexpr ::std::uintptr_t rva = 0x21213150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Aliases"; using Fn = Fn_set_Aliases; };
    ::System::Void set_Aliases(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPHOSTENTRY_SET_ALIASES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPHOSTENTRY_SET_ALIASES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddressList = ::Il2CppArray<::System::Net::IPAddress*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddressList { static constexpr ::std::uintptr_t rva = 0x21213160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddressList"; using Fn = Fn_get_AddressList; };
    ::Il2CppArray<::System::Net::IPAddress*>* get_AddressList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPHOSTENTRY_GET_ADDRESSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Net::IPAddress*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPHOSTENTRY_GET_ADDRESSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddressList = ::System::Void (*)(void*, ::Il2CppArray<::System::Net::IPAddress*>*, const ::MethodInfo*);
    struct Hook_set_AddressList { static constexpr ::std::uintptr_t rva = 0x21213170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddressList"; using Fn = Fn_set_AddressList; };
    ::System::Void set_AddressList(::Il2CppArray<::System::Net::IPAddress*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_IPHOSTENTRY_SET_ADDRESSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Net::IPAddress*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_IPHOSTENTRY_SET_ADDRESSLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPHostEntry) == 0x30, "IPHostEntry size mismatch");
static_assert(offsetof(IPHostEntry, addressList) == 0x10, "IPHostEntry.addressList offset mismatch");
static_assert(offsetof(IPHostEntry, aliases) == 0x18, "IPHostEntry.aliases offset mismatch");
static_assert(offsetof(IPHostEntry, hostName) == 0x20, "IPHostEntry.hostName offset mismatch");
static_assert(offsetof(IPHostEntry, isTrustedHost) == 0x28, "IPHostEntry.isTrustedHost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
