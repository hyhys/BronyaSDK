#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CMJPOKJIEGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74638u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGHJMJDENKJ = 0x0u;
    static constexpr ::std::size_t kField_NNACKOBKFGE = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMJPOKJIEGP_TypeDefinitionIndex = 74638u;
#pragma pack(push, 1)
struct CMJPOKJIEGP {
    ::EANJILGOKBE* KGHJMJDENKJ; // 0x0
    ::HPKFLCMEFOI* NNACKOBKFGE; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMJPOKJIEGP) == 0x10, "CMJPOKJIEGP size mismatch");
static_assert(offsetof(CMJPOKJIEGP, KGHJMJDENKJ) == 0x0, "CMJPOKJIEGP.KGHJMJDENKJ offset mismatch");
static_assert(offsetof(CMJPOKJIEGP, NNACKOBKFGE) == 0x8, "CMJPOKJIEGP.NNACKOBKFGE offset mismatch");
UNITYSDK_DIAG_POP
