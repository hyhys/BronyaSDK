#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MonsterRank.h"

namespace offsets {
struct LOENGBEIDGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59354u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x0u;
    static constexpr ::std::size_t kField_KOIOKIBIMCB = 0x8u;
    static constexpr ::std::size_t kField_BKEGNEMICHF = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOENGBEIDGC_TypeDefinitionIndex = 59354u;
#pragma pack(push, 1)
struct LOENGBEIDGC {
    ::RPG::GameCore::AdventureModifierInstance* ILIIOLJMKME; // 0x0
    ::RPG::GameCore::AttackDamageType KOIOKIBIMCB; // 0x8
    ::RPG::GameCore::MonsterRank BKEGNEMICHF; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOENGBEIDGC) == 0x10, "LOENGBEIDGC size mismatch");
static_assert(offsetof(LOENGBEIDGC, ILIIOLJMKME) == 0x0, "LOENGBEIDGC.ILIIOLJMKME offset mismatch");
static_assert(offsetof(LOENGBEIDGC, KOIOKIBIMCB) == 0x8, "LOENGBEIDGC.KOIOKIBIMCB offset mismatch");
static_assert(offsetof(LOENGBEIDGC, BKEGNEMICHF) == 0xC, "LOENGBEIDGC.BKEGNEMICHF offset mismatch");
UNITYSDK_DIAG_POP
