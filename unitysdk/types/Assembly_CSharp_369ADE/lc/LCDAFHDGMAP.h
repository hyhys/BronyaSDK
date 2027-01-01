#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct LCDAFHDGMAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60108u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x0u;
    static constexpr ::std::size_t kField_MCAFCOEAPAB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCDAFHDGMAP_TypeDefinitionIndex = 60108u;
#pragma pack(push, 1)
struct LCDAFHDGMAP {
    ::RPG::GameCore::FixPoint AJHHCOHFIFA; // 0x0
    ::std::uint8_t MCAFCOEAPAB[0x118]; // 0x8 (opaque: CHMCAGBDPJH)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCDAFHDGMAP) == 0x120, "LCDAFHDGMAP size mismatch");
static_assert(offsetof(LCDAFHDGMAP, AJHHCOHFIFA) == 0x0, "LCDAFHDGMAP.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(LCDAFHDGMAP, MCAFCOEAPAB) == 0x8, "LCDAFHDGMAP.MCAFCOEAPAB offset mismatch");
UNITYSDK_DIAG_POP
