#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/in/in6_addr_B258ADAC.h"

namespace System::Net::NetworkInformation::MacOsStructs {
namespace offsets {
struct sockaddr_in6_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2974u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sin6_len = 0x0u;
    static constexpr ::std::size_t kField_sin6_family = 0x1u;
    static constexpr ::std::size_t kField_sin6_port = 0x2u;
    static constexpr ::std::size_t kField_sin6_flowinfo = 0x4u;
    static constexpr ::std::size_t kField_sin6_addr = 0x8u;
    static constexpr ::std::size_t kField_sin6_scope_id = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t sockaddr_in6_TypeDefinitionIndex = 2974u;
#pragma pack(push, 1)
struct sockaddr_in6 {
    ::System::Byte sin6_len; // 0x0
    ::System::Byte sin6_family; // 0x1
    ::System::UInt16 sin6_port; // 0x2
    ::System::UInt32 sin6_flowinfo; // 0x4
    ::System::Net::NetworkInformation::MacOsStructs::in6_addr sin6_addr; // 0x8
    ::System::UInt32 sin6_scope_id; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(sockaddr_in6) == 0x18, "sockaddr_in6 size mismatch");
static_assert(offsetof(sockaddr_in6, sin6_len) == 0x0, "sockaddr_in6.sin6_len offset mismatch");
static_assert(offsetof(sockaddr_in6, sin6_family) == 0x1, "sockaddr_in6.sin6_family offset mismatch");
static_assert(offsetof(sockaddr_in6, sin6_port) == 0x2, "sockaddr_in6.sin6_port offset mismatch");
static_assert(offsetof(sockaddr_in6, sin6_flowinfo) == 0x4, "sockaddr_in6.sin6_flowinfo offset mismatch");
static_assert(offsetof(sockaddr_in6, sin6_addr) == 0x8, "sockaddr_in6.sin6_addr offset mismatch");
static_assert(offsetof(sockaddr_in6, sin6_scope_id) == 0x10, "sockaddr_in6.sin6_scope_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation::MacOsStructs
