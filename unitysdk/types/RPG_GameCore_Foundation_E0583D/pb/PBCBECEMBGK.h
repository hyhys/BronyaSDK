#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct PBCBECEMBGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6222u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x4u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBCBECEMBGK_TypeDefinitionIndex = 6222u;
#pragma pack(push, 1)
struct PBCBECEMBGK {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector2 CPFJGMEMLGM; // 0x4
    ::RPG::MVector2 BOHPLLMNCHE; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBCBECEMBGK) == 0x14, "PBCBECEMBGK size mismatch");
static_assert(offsetof(PBCBECEMBGK, DLMLMAGCHJK) == 0x0, "PBCBECEMBGK.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(PBCBECEMBGK, CPFJGMEMLGM) == 0x4, "PBCBECEMBGK.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(PBCBECEMBGK, BOHPLLMNCHE) == 0xC, "PBCBECEMBGK.BOHPLLMNCHE offset mismatch");
UNITYSDK_DIAG_POP
