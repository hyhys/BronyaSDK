#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ne/NetBiosNodeType.h"
#include "unitysdk/types/System_623329/wi/Win32_IP_ADDR_STRING.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct Win32_FIXED_INFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2964u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HostName = 0x0u;
    static constexpr ::std::size_t kField_DomainName = 0x8u;
    static constexpr ::std::size_t kField_CurrentDnsServer = 0x10u;
    static constexpr ::std::size_t kField_DnsServerList = 0x18u;
    static constexpr ::std::size_t kField_NodeType = 0x38u;
    static constexpr ::std::size_t kField_ScopeId = 0x40u;
    static constexpr ::std::size_t kField_EnableRouting = 0x48u;
    static constexpr ::std::size_t kField_EnableProxy = 0x4Cu;
    static constexpr ::std::size_t kField_EnableDns = 0x50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32_FIXED_INFO_TypeDefinitionIndex = 2964u;
#pragma pack(push, 1)
struct Win32_FIXED_INFO {
    ::System::String* HostName; // 0x0
    ::System::String* DomainName; // 0x8
    ::System::IntPtr CurrentDnsServer; // 0x10
    ::System::Net::NetworkInformation::Win32_IP_ADDR_STRING DnsServerList; // 0x18
    ::System::Net::NetworkInformation::NetBiosNodeType NodeType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* ScopeId; // 0x40
    ::System::UInt32 EnableRouting; // 0x48
    ::System::UInt32 EnableProxy; // 0x4C
    ::System::UInt32 EnableDns; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32_FIXED_INFO) == 0x58, "Win32_FIXED_INFO size mismatch");
static_assert(offsetof(Win32_FIXED_INFO, HostName) == 0x0, "Win32_FIXED_INFO.HostName offset mismatch");
static_assert(offsetof(Win32_FIXED_INFO, DomainName) == 0x8, "Win32_FIXED_INFO.DomainName offset mismatch");
static_assert(offsetof(Win32_FIXED_INFO, CurrentDnsServer) == 0x10, "Win32_FIXED_INFO.CurrentDnsServer offset mismatch");
static_assert(offsetof(Win32_FIXED_INFO, DnsServerList) == 0x18, "Win32_FIXED_INFO.DnsServerList offset mismatch");
static_assert(offsetof(Win32_FIXED_INFO, NodeType) == 0x38, "Win32_FIXED_INFO.NodeType offset mismatch");
static_assert(offsetof(Win32_FIXED_INFO, ScopeId) == 0x40, "Win32_FIXED_INFO.ScopeId offset mismatch");
static_assert(offsetof(Win32_FIXED_INFO, EnableRouting) == 0x48, "Win32_FIXED_INFO.EnableRouting offset mismatch");
static_assert(offsetof(Win32_FIXED_INFO, EnableProxy) == 0x4C, "Win32_FIXED_INFO.EnableProxy offset mismatch");
static_assert(offsetof(Win32_FIXED_INFO, EnableDns) == 0x50, "Win32_FIXED_INFO.EnableDns offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
