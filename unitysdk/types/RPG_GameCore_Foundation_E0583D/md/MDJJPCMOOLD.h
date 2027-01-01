#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct MDJJPCMOOLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6232u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x4u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0xCu;
    static constexpr ::std::size_t kField_IBDFMBOGEDN = 0x14u;
    static constexpr ::std::size_t kField_FAJKPFDPDJM = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDJJPCMOOLD_TypeDefinitionIndex = 6232u;
#pragma pack(push, 1)
struct MDJJPCMOOLD {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector2 CPFJGMEMLGM; // 0x4
    ::RPG::MVector2 BOHPLLMNCHE; // 0xC
    ::System::Single IBDFMBOGEDN; // 0x14
    ::System::Single FAJKPFDPDJM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDJJPCMOOLD) == 0x1C, "MDJJPCMOOLD size mismatch");
static_assert(offsetof(MDJJPCMOOLD, DLMLMAGCHJK) == 0x0, "MDJJPCMOOLD.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(MDJJPCMOOLD, CPFJGMEMLGM) == 0x4, "MDJJPCMOOLD.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(MDJJPCMOOLD, BOHPLLMNCHE) == 0xC, "MDJJPCMOOLD.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(MDJJPCMOOLD, IBDFMBOGEDN) == 0x14, "MDJJPCMOOLD.IBDFMBOGEDN offset mismatch");
static_assert(offsetof(MDJJPCMOOLD, FAJKPFDPDJM) == 0x18, "MDJJPCMOOLD.FAJKPFDPDJM offset mismatch");
UNITYSDK_DIAG_POP
