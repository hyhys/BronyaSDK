#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation::MacOsStructs {
namespace offsets {
struct sockaddr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2971u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sa_len = 0x0u;
    static constexpr ::std::size_t kField_sa_family = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t sockaddr_TypeDefinitionIndex = 2971u;
#pragma pack(push, 1)
struct sockaddr {
    ::System::Byte sa_len; // 0x0
    ::System::Byte sa_family; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(sockaddr) == 0x2, "sockaddr size mismatch");
static_assert(offsetof(sockaddr, sa_len) == 0x0, "sockaddr.sa_len offset mismatch");
static_assert(offsetof(sockaddr, sa_family) == 0x1, "sockaddr.sa_family offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation::MacOsStructs
