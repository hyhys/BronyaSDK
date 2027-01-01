#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AOPEILFBPHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGHJMJDENKJ = 0x0u;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOPEILFBPHP_TypeDefinitionIndex = 74639u;
#pragma pack(push, 1)
struct AOPEILFBPHP {
    ::EANJILGOKBE* KGHJMJDENKJ; // 0x0
    ::GBJHJNNIFMB* NNACKOBKFGE; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOPEILFBPHP) == 0x10, "AOPEILFBPHP size mismatch");
static_assert(offsetof(AOPEILFBPHP, KGHJMJDENKJ) == 0x0, "AOPEILFBPHP.KGHJMJDENKJ offset mismatch");
static_assert(offsetof(AOPEILFBPHP, NNACKOBKFGE) == 0x8, "AOPEILFBPHP.NNACKOBKFGE offset mismatch");
UNITYSDK_DIAG_POP
