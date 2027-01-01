#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EKCBMKJJDNL__OFNAHIHLOEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75315u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x0u;
    static constexpr ::std::size_t kField_NLFCABFPJHD = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKCBMKJJDNL__OFNAHIHLOEL_TypeDefinitionIndex = 75315u;
#pragma pack(push, 1)
struct EKCBMKJJDNL__OFNAHIHLOEL {
    ::RPG::GameCore::TurnBasedModifierInstance* ILIIOLJMKME; // 0x0
    ::GEDMHFPPBHN* NLFCABFPJHD; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKCBMKJJDNL__OFNAHIHLOEL) == 0x10, "EKCBMKJJDNL__OFNAHIHLOEL size mismatch");
static_assert(offsetof(EKCBMKJJDNL__OFNAHIHLOEL, ILIIOLJMKME) == 0x0, "EKCBMKJJDNL__OFNAHIHLOEL.ILIIOLJMKME offset mismatch");
static_assert(offsetof(EKCBMKJJDNL__OFNAHIHLOEL, NLFCABFPJHD) == 0x8, "EKCBMKJJDNL__OFNAHIHLOEL.NLFCABFPJHD offset mismatch");
UNITYSDK_DIAG_POP
