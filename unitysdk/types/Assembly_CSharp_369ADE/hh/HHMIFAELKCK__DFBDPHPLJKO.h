#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HHMIFAELKCK__DFBDPHPLJKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56280u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x0u;
    static constexpr ::std::size_t kField_KKKIONIDKFA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHMIFAELKCK__DFBDPHPLJKO_TypeDefinitionIndex = 56280u;
#pragma pack(push, 1)
struct HHMIFAELKCK__DFBDPHPLJKO {
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x0
    ::System::Boolean KKKIONIDKFA; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHMIFAELKCK__DFBDPHPLJKO) == 0x10, "HHMIFAELKCK__DFBDPHPLJKO size mismatch");
static_assert(offsetof(HHMIFAELKCK__DFBDPHPLJKO, GGKGFABFGFE) == 0x0, "HHMIFAELKCK__DFBDPHPLJKO.GGKGFABFGFE offset mismatch");
static_assert(offsetof(HHMIFAELKCK__DFBDPHPLJKO, KKKIONIDKFA) == 0x8, "HHMIFAELKCK__DFBDPHPLJKO.KKKIONIDKFA offset mismatch");
UNITYSDK_DIAG_POP
