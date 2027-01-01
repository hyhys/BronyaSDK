#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/al/AlignmentUnion.h"
#include "unitysdk/types/System_623329/ne/NetworkInterfaceType.h"
#include "unitysdk/types/System_623329/op/OperationalStatus.h"
#include "unitysdk/types/System_623329/wi/Win32_SOCKET_ADDRESS.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct Win32_IP_ADAPTER_ADDRESSES_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2966u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Alignment = 0x0u;
    static constexpr ::std::size_t kField_Next = 0x8u;
    static constexpr ::std::size_t kField_AdapterName = 0x10u;
    static constexpr ::std::size_t kField_FirstUnicastAddress = 0x18u;
    static constexpr ::std::size_t kField_FirstAnycastAddress = 0x20u;
    static constexpr ::std::size_t kField_FirstMulticastAddress = 0x28u;
    static constexpr ::std::size_t kField_FirstDnsServerAddress = 0x30u;
    static constexpr ::std::size_t kField_DnsSuffix = 0x38u;
    static constexpr ::std::size_t kField_Description = 0x40u;
    static constexpr ::std::size_t kField_FriendlyName = 0x48u;
    static constexpr ::std::size_t kField_PhysicalAddress = 0x50u;
    static constexpr ::std::size_t kField_PhysicalAddressLength = 0x58u;
    static constexpr ::std::size_t kField_Flags = 0x5Cu;
    static constexpr ::std::size_t kField_Mtu = 0x60u;
    static constexpr ::std::size_t kField_IfType = 0x64u;
    static constexpr ::std::size_t kField_OperStatus = 0x68u;
    static constexpr ::std::size_t kField_Ipv6IfIndex = 0x6Cu;
    static constexpr ::std::size_t kField_ZoneIndices = 0x70u;
    static constexpr ::std::size_t kField_FirstPrefix = 0x78u;
    static constexpr ::std::size_t kField_TransmitLinkSpeed = 0x80u;
    static constexpr ::std::size_t kField_ReceiveLinkSpeed = 0x88u;
    static constexpr ::std::size_t kField_FirstWinsServerAddress = 0x90u;
    static constexpr ::std::size_t kField_FirstGatewayAddress = 0x98u;
    static constexpr ::std::size_t kField_Ipv4Metric = 0xA0u;
    static constexpr ::std::size_t kField_Ipv6Metric = 0xA4u;
    static constexpr ::std::size_t kField_Luid = 0xA8u;
    static constexpr ::std::size_t kField_Dhcpv4Server = 0xB0u;
    static constexpr ::std::size_t kField_CompartmentId = 0xC0u;
    static constexpr ::std::size_t kField_NetworkGuid = 0xC8u;
    static constexpr ::std::size_t kField_ConnectionType = 0xD0u;
    static constexpr ::std::size_t kField_TunnelType = 0xD4u;
    static constexpr ::std::size_t kField_Dhcpv6Server = 0xD8u;
    static constexpr ::std::size_t kField_Dhcpv6ClientDuid = 0xE8u;
    static constexpr ::std::size_t kField_Dhcpv6ClientDuidLength = 0xF0u;
    static constexpr ::std::size_t kField_Dhcpv6Iaid = 0xF8u;
    static constexpr ::std::size_t kField_FirstDnsSuffix = 0x100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32_IP_ADAPTER_ADDRESSES_TypeDefinitionIndex = 2966u;
#pragma pack(push, 1)
struct Win32_IP_ADAPTER_ADDRESSES {
    ::System::Net::NetworkInformation::AlignmentUnion Alignment; // 0x0
    ::System::IntPtr Next; // 0x8
    ::System::String* AdapterName; // 0x10
    ::System::IntPtr FirstUnicastAddress; // 0x18
    ::System::IntPtr FirstAnycastAddress; // 0x20
    ::System::IntPtr FirstMulticastAddress; // 0x28
    ::System::IntPtr FirstDnsServerAddress; // 0x30
    ::System::String* DnsSuffix; // 0x38
    ::System::String* Description; // 0x40
    ::System::String* FriendlyName; // 0x48
    ::Il2CppArray<::System::Byte>* PhysicalAddress; // 0x50
    ::System::UInt32 PhysicalAddressLength; // 0x58
    ::System::UInt32 Flags; // 0x5C
    ::System::UInt32 Mtu; // 0x60
    ::System::Net::NetworkInformation::NetworkInterfaceType IfType; // 0x64
    ::System::Net::NetworkInformation::OperationalStatus OperStatus; // 0x68
    ::System::Int32 Ipv6IfIndex; // 0x6C
    ::Il2CppArray<::System::UInt32>* ZoneIndices; // 0x70
    ::System::IntPtr FirstPrefix; // 0x78
    ::System::UInt64 TransmitLinkSpeed; // 0x80
    ::System::UInt64 ReceiveLinkSpeed; // 0x88
    ::System::IntPtr FirstWinsServerAddress; // 0x90
    ::System::IntPtr FirstGatewayAddress; // 0x98
    ::System::UInt32 Ipv4Metric; // 0xA0
    ::System::UInt32 Ipv6Metric; // 0xA4
    ::System::UInt64 Luid; // 0xA8
    ::System::Net::NetworkInformation::Win32_SOCKET_ADDRESS Dhcpv4Server; // 0xB0
    ::System::UInt32 CompartmentId; // 0xC0
    ::std::uint8_t _pad_0xC4[0x4];
    ::System::UInt64 NetworkGuid; // 0xC8
    ::System::Int32 ConnectionType; // 0xD0
    ::System::Int32 TunnelType; // 0xD4
    ::System::Net::NetworkInformation::Win32_SOCKET_ADDRESS Dhcpv6Server; // 0xD8
    ::Il2CppArray<::System::Byte>* Dhcpv6ClientDuid; // 0xE8
    ::System::UInt64 Dhcpv6ClientDuidLength; // 0xF0
    ::System::UInt64 Dhcpv6Iaid; // 0xF8
    ::System::IntPtr FirstDnsSuffix; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32_IP_ADAPTER_ADDRESSES) == 0x108, "Win32_IP_ADAPTER_ADDRESSES size mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Alignment) == 0x0, "Win32_IP_ADAPTER_ADDRESSES.Alignment offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Next) == 0x8, "Win32_IP_ADAPTER_ADDRESSES.Next offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, AdapterName) == 0x10, "Win32_IP_ADAPTER_ADDRESSES.AdapterName offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, FirstUnicastAddress) == 0x18, "Win32_IP_ADAPTER_ADDRESSES.FirstUnicastAddress offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, FirstAnycastAddress) == 0x20, "Win32_IP_ADAPTER_ADDRESSES.FirstAnycastAddress offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, FirstMulticastAddress) == 0x28, "Win32_IP_ADAPTER_ADDRESSES.FirstMulticastAddress offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, FirstDnsServerAddress) == 0x30, "Win32_IP_ADAPTER_ADDRESSES.FirstDnsServerAddress offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, DnsSuffix) == 0x38, "Win32_IP_ADAPTER_ADDRESSES.DnsSuffix offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Description) == 0x40, "Win32_IP_ADAPTER_ADDRESSES.Description offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, FriendlyName) == 0x48, "Win32_IP_ADAPTER_ADDRESSES.FriendlyName offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, PhysicalAddress) == 0x50, "Win32_IP_ADAPTER_ADDRESSES.PhysicalAddress offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, PhysicalAddressLength) == 0x58, "Win32_IP_ADAPTER_ADDRESSES.PhysicalAddressLength offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Flags) == 0x5C, "Win32_IP_ADAPTER_ADDRESSES.Flags offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Mtu) == 0x60, "Win32_IP_ADAPTER_ADDRESSES.Mtu offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, IfType) == 0x64, "Win32_IP_ADAPTER_ADDRESSES.IfType offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, OperStatus) == 0x68, "Win32_IP_ADAPTER_ADDRESSES.OperStatus offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Ipv6IfIndex) == 0x6C, "Win32_IP_ADAPTER_ADDRESSES.Ipv6IfIndex offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, ZoneIndices) == 0x70, "Win32_IP_ADAPTER_ADDRESSES.ZoneIndices offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, FirstPrefix) == 0x78, "Win32_IP_ADAPTER_ADDRESSES.FirstPrefix offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, TransmitLinkSpeed) == 0x80, "Win32_IP_ADAPTER_ADDRESSES.TransmitLinkSpeed offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, ReceiveLinkSpeed) == 0x88, "Win32_IP_ADAPTER_ADDRESSES.ReceiveLinkSpeed offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, FirstWinsServerAddress) == 0x90, "Win32_IP_ADAPTER_ADDRESSES.FirstWinsServerAddress offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, FirstGatewayAddress) == 0x98, "Win32_IP_ADAPTER_ADDRESSES.FirstGatewayAddress offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Ipv4Metric) == 0xA0, "Win32_IP_ADAPTER_ADDRESSES.Ipv4Metric offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Ipv6Metric) == 0xA4, "Win32_IP_ADAPTER_ADDRESSES.Ipv6Metric offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Luid) == 0xA8, "Win32_IP_ADAPTER_ADDRESSES.Luid offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Dhcpv4Server) == 0xB0, "Win32_IP_ADAPTER_ADDRESSES.Dhcpv4Server offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, CompartmentId) == 0xC0, "Win32_IP_ADAPTER_ADDRESSES.CompartmentId offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, NetworkGuid) == 0xC8, "Win32_IP_ADAPTER_ADDRESSES.NetworkGuid offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, ConnectionType) == 0xD0, "Win32_IP_ADAPTER_ADDRESSES.ConnectionType offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, TunnelType) == 0xD4, "Win32_IP_ADAPTER_ADDRESSES.TunnelType offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Dhcpv6Server) == 0xD8, "Win32_IP_ADAPTER_ADDRESSES.Dhcpv6Server offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Dhcpv6ClientDuid) == 0xE8, "Win32_IP_ADAPTER_ADDRESSES.Dhcpv6ClientDuid offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Dhcpv6ClientDuidLength) == 0xF0, "Win32_IP_ADAPTER_ADDRESSES.Dhcpv6ClientDuidLength offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, Dhcpv6Iaid) == 0xF8, "Win32_IP_ADAPTER_ADDRESSES.Dhcpv6Iaid offset mismatch");
static_assert(offsetof(Win32_IP_ADAPTER_ADDRESSES, FirstDnsSuffix) == 0x100, "Win32_IP_ADAPTER_ADDRESSES.FirstDnsSuffix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
