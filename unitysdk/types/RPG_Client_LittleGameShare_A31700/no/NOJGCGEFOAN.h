#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersPlayerModifierType.h"

namespace offsets {
struct NOJGCGEFOAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38677u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JMNJLFACCLM = 0x0u;
    static constexpr ::std::size_t kField_HGLLEEEMBHK = 0x8u;
    static constexpr ::std::size_t kField_KOPMKPNHCEM = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOJGCGEFOAN_TypeDefinitionIndex = 38677u;
#pragma pack(push, 1)
struct NOJGCGEFOAN {
    ::RPG::GameCore::TeamTowersPlayerModifierType JMNJLFACCLM; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::UInt64 HGLLEEEMBHK; // 0x8
    ::System::UInt64 KOPMKPNHCEM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOJGCGEFOAN) == 0x18, "NOJGCGEFOAN size mismatch");
static_assert(offsetof(NOJGCGEFOAN, JMNJLFACCLM) == 0x0, "NOJGCGEFOAN.JMNJLFACCLM offset mismatch");
static_assert(offsetof(NOJGCGEFOAN, HGLLEEEMBHK) == 0x8, "NOJGCGEFOAN.HGLLEEEMBHK offset mismatch");
static_assert(offsetof(NOJGCGEFOAN, KOPMKPNHCEM) == 0x10, "NOJGCGEFOAN.KOPMKPNHCEM offset mismatch");
UNITYSDK_DIAG_POP
