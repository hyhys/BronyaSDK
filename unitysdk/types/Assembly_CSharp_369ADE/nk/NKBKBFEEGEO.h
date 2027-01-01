#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueMagicScepterPropertyType.h"

namespace offsets {
struct NKBKBFEEGEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58160u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FODBMMCKAEN = 0x0u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x4u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKBKBFEEGEO_TypeDefinitionIndex = 58160u;
#pragma pack(push, 1)
struct NKBKBFEEGEO {
    ::RPG::GameCore::RogueMagicScepterPropertyType FODBMMCKAEN; // 0x0
    ::System::Int32 GMDBHJKEAEI; // 0x4
    ::HGLDNPONBAM* MCLLALGABAB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKBKBFEEGEO) == 0x10, "NKBKBFEEGEO size mismatch");
static_assert(offsetof(NKBKBFEEGEO, FODBMMCKAEN) == 0x0, "NKBKBFEEGEO.FODBMMCKAEN offset mismatch");
static_assert(offsetof(NKBKBFEEGEO, GMDBHJKEAEI) == 0x4, "NKBKBFEEGEO.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(NKBKBFEEGEO, MCLLALGABAB) == 0x8, "NKBKBFEEGEO.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
