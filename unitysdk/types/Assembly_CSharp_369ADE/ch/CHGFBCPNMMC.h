#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CHGFBCPNMMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52055u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHGFBCPNMMC_TypeDefinitionIndex = 52055u;
#pragma pack(push, 1)
class CHGFBCPNMMC : public ::Il2CppObject {
public:
    using u_u_c_u_0_1 = ::CHGFBCPNMMC__u_u_c_u_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHGFBCPNMMC) == 0x10, "CHGFBCPNMMC size mismatch");
UNITYSDK_DIAG_POP
