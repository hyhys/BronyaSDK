#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ENPNFHIPFLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69296u;
    static constexpr ::std::size_t kSize = 0x32u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFNMFPACLKL = 0x0u;
    static constexpr ::std::size_t kField_CMFGMBFPNKJ = 0x18u;
    static constexpr ::std::size_t kField_NLPINMAEBNF = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENPNFHIPFLH_TypeDefinitionIndex = 69296u;
#pragma pack(push, 1)
struct ENPNFHIPFLH {
    ::std::uint8_t IFNMFPACLKL[0x18]; // 0x0 (opaque: System.Nullable<RPG.Client.TextID>)
    ::std::uint8_t CMFGMBFPNKJ[0x18]; // 0x18 (opaque: System.Nullable<RPG.Client.TextID>)
    ::std::uint8_t NLPINMAEBNF[0x2]; // 0x30 (opaque: System.Nullable<System.Boolean>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENPNFHIPFLH) == 0x32, "ENPNFHIPFLH size mismatch");
static_assert(offsetof(ENPNFHIPFLH, IFNMFPACLKL) == 0x0, "ENPNFHIPFLH.IFNMFPACLKL offset mismatch");
static_assert(offsetof(ENPNFHIPFLH, CMFGMBFPNKJ) == 0x18, "ENPNFHIPFLH.CMFGMBFPNKJ offset mismatch");
static_assert(offsetof(ENPNFHIPFLH, NLPINMAEBNF) == 0x30, "ENPNFHIPFLH.NLPINMAEBNF offset mismatch");
UNITYSDK_DIAG_POP
