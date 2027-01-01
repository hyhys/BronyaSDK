#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/if/ifa_ifu.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct ifaddrs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2946u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ifa_next = 0x0u;
    static constexpr ::std::size_t kField_ifa_name = 0x8u;
    static constexpr ::std::size_t kField_ifa_flags = 0x10u;
    static constexpr ::std::size_t kField_ifa_addr = 0x18u;
    static constexpr ::std::size_t kField_ifa_netmask = 0x20u;
    static constexpr ::std::size_t kField_ifa_ifu = 0x28u;
    static constexpr ::std::size_t kField_ifa_data = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ifaddrs_TypeDefinitionIndex = 2946u;
#pragma pack(push, 1)
struct ifaddrs {
    ::System::IntPtr ifa_next; // 0x0
    ::System::String* ifa_name; // 0x8
    ::System::UInt32 ifa_flags; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::IntPtr ifa_addr; // 0x18
    ::System::IntPtr ifa_netmask; // 0x20
    ::System::Net::NetworkInformation::ifa_ifu ifa_ifu; // 0x28
    ::System::IntPtr ifa_data; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ifaddrs) == 0x38, "ifaddrs size mismatch");
static_assert(offsetof(ifaddrs, ifa_next) == 0x0, "ifaddrs.ifa_next offset mismatch");
static_assert(offsetof(ifaddrs, ifa_name) == 0x8, "ifaddrs.ifa_name offset mismatch");
static_assert(offsetof(ifaddrs, ifa_flags) == 0x10, "ifaddrs.ifa_flags offset mismatch");
static_assert(offsetof(ifaddrs, ifa_addr) == 0x18, "ifaddrs.ifa_addr offset mismatch");
static_assert(offsetof(ifaddrs, ifa_netmask) == 0x20, "ifaddrs.ifa_netmask offset mismatch");
static_assert(offsetof(ifaddrs, ifa_ifu) == 0x28, "ifaddrs.ifa_ifu offset mismatch");
static_assert(offsetof(ifaddrs, ifa_data) == 0x30, "ifaddrs.ifa_data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
