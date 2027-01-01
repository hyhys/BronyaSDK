#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct FNPFHNHFMLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6223u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x10u;
    static constexpr ::std::size_t kField_IBDFMBOGEDN = 0x18u;
    static constexpr ::std::size_t kField_FAJKPFDPDJM = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNPFHNHFMLB_TypeDefinitionIndex = 6223u;
#pragma pack(push, 1)
struct FNPFHNHFMLB {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector2 CPFJGMEMLGM; // 0x8
    ::RPG::MVector2 BOHPLLMNCHE; // 0x10
    ::System::Single IBDFMBOGEDN; // 0x18
    ::System::Single FAJKPFDPDJM; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNPFHNHFMLB) == 0x20, "FNPFHNHFMLB size mismatch");
static_assert(offsetof(FNPFHNHFMLB, DLMLMAGCHJK) == 0x0, "FNPFHNHFMLB.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(FNPFHNHFMLB, LLAODKFHDOD) == 0x4, "FNPFHNHFMLB.LLAODKFHDOD offset mismatch");
static_assert(offsetof(FNPFHNHFMLB, CPFJGMEMLGM) == 0x8, "FNPFHNHFMLB.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(FNPFHNHFMLB, BOHPLLMNCHE) == 0x10, "FNPFHNHFMLB.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(FNPFHNHFMLB, IBDFMBOGEDN) == 0x18, "FNPFHNHFMLB.IBDFMBOGEDN offset mismatch");
static_assert(offsetof(FNPFHNHFMLB, FAJKPFDPDJM) == 0x1C, "FNPFHNHFMLB.FAJKPFDPDJM offset mismatch");
UNITYSDK_DIAG_POP
