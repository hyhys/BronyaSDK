#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct sockaddr_ll_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2950u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sll_family = 0x0u;
    static constexpr ::std::size_t kField_sll_protocol = 0x2u;
    static constexpr ::std::size_t kField_sll_ifindex = 0x4u;
    static constexpr ::std::size_t kField_sll_hatype = 0x8u;
    static constexpr ::std::size_t kField_sll_pkttype = 0xAu;
    static constexpr ::std::size_t kField_sll_halen = 0xBu;
    static constexpr ::std::size_t kField_sll_addr = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t sockaddr_ll_TypeDefinitionIndex = 2950u;
#pragma pack(push, 1)
struct sockaddr_ll {
    ::System::UInt16 sll_family; // 0x0
    ::System::UInt16 sll_protocol; // 0x2
    ::System::Int32 sll_ifindex; // 0x4
    ::System::UInt16 sll_hatype; // 0x8
    ::System::Byte sll_pkttype; // 0xA
    ::System::Byte sll_halen; // 0xB
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppArray<::System::Byte>* sll_addr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(sockaddr_ll) == 0x18, "sockaddr_ll size mismatch");
static_assert(offsetof(sockaddr_ll, sll_family) == 0x0, "sockaddr_ll.sll_family offset mismatch");
static_assert(offsetof(sockaddr_ll, sll_protocol) == 0x2, "sockaddr_ll.sll_protocol offset mismatch");
static_assert(offsetof(sockaddr_ll, sll_ifindex) == 0x4, "sockaddr_ll.sll_ifindex offset mismatch");
static_assert(offsetof(sockaddr_ll, sll_hatype) == 0x8, "sockaddr_ll.sll_hatype offset mismatch");
static_assert(offsetof(sockaddr_ll, sll_pkttype) == 0xA, "sockaddr_ll.sll_pkttype offset mismatch");
static_assert(offsetof(sockaddr_ll, sll_halen) == 0xB, "sockaddr_ll.sll_halen offset mismatch");
static_assert(offsetof(sockaddr_ll, sll_addr) == 0x10, "sockaddr_ll.sll_addr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
