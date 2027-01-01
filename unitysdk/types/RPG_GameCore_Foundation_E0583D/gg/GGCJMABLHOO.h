#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct GGCJMABLHOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6304u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x0u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x8u;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x10u;
    static constexpr ::std::size_t kField_NKDECDGECFL = 0x18u;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GGCJMABLHOO_TypeDefinitionIndex = 6304u;
#pragma pack(push, 1)
struct GGCJMABLHOO {
    ::RPG::MVector2 CPFJGMEMLGM; // 0x0
    ::RPG::MVector2 BOHPLLMNCHE; // 0x8
    ::RPG::MVector2 LJDHGFECMHJ; // 0x10
    ::RPG::MVector2 NKDECDGECFL; // 0x18
    ::System::Single JBCFPAEELBL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GGCJMABLHOO) == 0x24, "GGCJMABLHOO size mismatch");
static_assert(offsetof(GGCJMABLHOO, CPFJGMEMLGM) == 0x0, "GGCJMABLHOO.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(GGCJMABLHOO, BOHPLLMNCHE) == 0x8, "GGCJMABLHOO.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(GGCJMABLHOO, LJDHGFECMHJ) == 0x10, "GGCJMABLHOO.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(GGCJMABLHOO, NKDECDGECFL) == 0x18, "GGCJMABLHOO.NKDECDGECFL offset mismatch");
static_assert(offsetof(GGCJMABLHOO, JBCFPAEELBL) == 0x20, "GGCJMABLHOO.JBCFPAEELBL offset mismatch");
UNITYSDK_DIAG_POP
