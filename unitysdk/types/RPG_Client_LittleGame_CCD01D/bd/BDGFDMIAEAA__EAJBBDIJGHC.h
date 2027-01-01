#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BDGFDMIAEAA__EAJBBDIJGHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44774u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x0u;
    static constexpr ::std::size_t kField_ELGMGKGMCCM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDGFDMIAEAA__EAJBBDIJGHC_TypeDefinitionIndex = 44774u;
#pragma pack(push, 1)
struct BDGFDMIAEAA__EAJBBDIJGHC {
    ::System::Int32 APAKCBFMCAB; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::COHADEJAPEF* ELGMGKGMCCM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDGFDMIAEAA__EAJBBDIJGHC) == 0x10, "BDGFDMIAEAA__EAJBBDIJGHC size mismatch");
static_assert(offsetof(BDGFDMIAEAA__EAJBBDIJGHC, APAKCBFMCAB) == 0x0, "BDGFDMIAEAA__EAJBBDIJGHC.APAKCBFMCAB offset mismatch");
static_assert(offsetof(BDGFDMIAEAA__EAJBBDIJGHC, ELGMGKGMCCM) == 0x8, "BDGFDMIAEAA__EAJBBDIJGHC.ELGMGKGMCCM offset mismatch");
UNITYSDK_DIAG_POP
