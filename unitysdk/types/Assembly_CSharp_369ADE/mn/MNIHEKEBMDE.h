#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MNIHEKEBMDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75540u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNMJIJOGMKM = 0x0u;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNIHEKEBMDE_TypeDefinitionIndex = 75540u;
#pragma pack(push, 1)
struct MNIHEKEBMDE {
    ::LCMFNHDEOGB* FNMJIJOGMKM; // 0x0
    ::GBJHJNNIFMB* NNACKOBKFGE; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNIHEKEBMDE) == 0x10, "MNIHEKEBMDE size mismatch");
static_assert(offsetof(MNIHEKEBMDE, FNMJIJOGMKM) == 0x0, "MNIHEKEBMDE.FNMJIJOGMKM offset mismatch");
static_assert(offsetof(MNIHEKEBMDE, NNACKOBKFGE) == 0x8, "MNIHEKEBMDE.NNACKOBKFGE offset mismatch");
UNITYSDK_DIAG_POP
