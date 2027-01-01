#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct CPEAPJJDOKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6230u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x4u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPEAPJJDOKN_TypeDefinitionIndex = 6230u;
#pragma pack(push, 1)
struct CPEAPJJDOKN {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector2 CPFJGMEMLGM; // 0x4
    ::RPG::MVector2 BOHPLLMNCHE; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPEAPJJDOKN) == 0x14, "CPEAPJJDOKN size mismatch");
static_assert(offsetof(CPEAPJJDOKN, DLMLMAGCHJK) == 0x0, "CPEAPJJDOKN.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(CPEAPJJDOKN, CPFJGMEMLGM) == 0x4, "CPEAPJJDOKN.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(CPEAPJJDOKN, BOHPLLMNCHE) == 0xC, "CPEAPJJDOKN.BOHPLLMNCHE offset mismatch");
UNITYSDK_DIAG_POP
