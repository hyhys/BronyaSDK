#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct LAMGIMJKCNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6240u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x4u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0xCu;
    static constexpr ::std::size_t kField_IBDFMBOGEDN = 0x14u;
    static constexpr ::std::size_t kField_FAJKPFDPDJM = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAMGIMJKCNA_TypeDefinitionIndex = 6240u;
#pragma pack(push, 1)
struct LAMGIMJKCNA {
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
static_assert(sizeof(LAMGIMJKCNA) == 0x1C, "LAMGIMJKCNA size mismatch");
static_assert(offsetof(LAMGIMJKCNA, DLMLMAGCHJK) == 0x0, "LAMGIMJKCNA.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(LAMGIMJKCNA, CPFJGMEMLGM) == 0x4, "LAMGIMJKCNA.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(LAMGIMJKCNA, BOHPLLMNCHE) == 0xC, "LAMGIMJKCNA.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(LAMGIMJKCNA, IBDFMBOGEDN) == 0x14, "LAMGIMJKCNA.IBDFMBOGEDN offset mismatch");
static_assert(offsetof(LAMGIMJKCNA, FAJKPFDPDJM) == 0x18, "LAMGIMJKCNA.FAJKPFDPDJM offset mismatch");
UNITYSDK_DIAG_POP
