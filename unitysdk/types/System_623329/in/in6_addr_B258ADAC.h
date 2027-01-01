#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation::MacOsStructs {
namespace offsets {
struct in6_addr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2973u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u6_addr8 = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t in6_addr_TypeDefinitionIndex = 2973u;
#pragma pack(push, 1)
struct in6_addr {
    ::Il2CppArray<::System::Byte>* u6_addr8; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(in6_addr) == 0x8, "in6_addr size mismatch");
static_assert(offsetof(in6_addr, u6_addr8) == 0x0, "in6_addr.u6_addr8 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation::MacOsStructs
