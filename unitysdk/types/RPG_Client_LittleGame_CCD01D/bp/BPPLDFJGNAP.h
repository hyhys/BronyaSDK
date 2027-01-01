#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BPPLDFJGNAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44990u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOJOINLEEIC = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BPPLDFJGNAP_TypeDefinitionIndex = 44990u;
#pragma pack(push, 1)
struct BPPLDFJGNAP {
    ::FiveDimPlayerSkillCurveAsset* BOJOINLEEIC; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BPPLDFJGNAP) == 0x8, "BPPLDFJGNAP size mismatch");
static_assert(offsetof(BPPLDFJGNAP, BOJOINLEEIC) == 0x0, "BPPLDFJGNAP.BOJOINLEEIC offset mismatch");
UNITYSDK_DIAG_POP
