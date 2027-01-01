#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation::MacOsStructs {
namespace offsets {
struct sockaddr_in_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2972u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sin_len = 0x0u;
    static constexpr ::std::size_t kField_sin_family = 0x1u;
    static constexpr ::std::size_t kField_sin_port = 0x2u;
    static constexpr ::std::size_t kField_sin_addr = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t sockaddr_in_TypeDefinitionIndex = 2972u;
#pragma pack(push, 1)
struct sockaddr_in {
    ::System::Byte sin_len; // 0x0
    ::System::Byte sin_family; // 0x1
    ::System::UInt16 sin_port; // 0x2
    ::System::UInt32 sin_addr; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(sockaddr_in) == 0x8, "sockaddr_in size mismatch");
static_assert(offsetof(sockaddr_in, sin_len) == 0x0, "sockaddr_in.sin_len offset mismatch");
static_assert(offsetof(sockaddr_in, sin_family) == 0x1, "sockaddr_in.sin_family offset mismatch");
static_assert(offsetof(sockaddr_in, sin_port) == 0x2, "sockaddr_in.sin_port offset mismatch");
static_assert(offsetof(sockaddr_in, sin_addr) == 0x4, "sockaddr_in.sin_addr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation::MacOsStructs
