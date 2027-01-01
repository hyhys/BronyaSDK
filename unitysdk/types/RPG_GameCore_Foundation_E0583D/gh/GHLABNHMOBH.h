#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct GHLABNHMOBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6263u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
    static constexpr ::std::size_t kField_FMPJCAFFDOA = 0x10u;
    static constexpr ::std::size_t kField_AIDCFAFNPIM = 0x14u;
    static constexpr ::std::size_t kField_BIHHJOPKOGM = 0x18u;
    static constexpr ::std::size_t kField_KBIOFIIDJBK = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHLABNHMOBH_TypeDefinitionIndex = 6263u;
#pragma pack(push, 1)
struct GHLABNHMOBH {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector3 KCBPBMOJOKJ; // 0x4
    ::System::Single FMPJCAFFDOA; // 0x10
    ::System::Single AIDCFAFNPIM; // 0x14
    ::System::Single BIHHJOPKOGM; // 0x18
    ::System::Single KBIOFIIDJBK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHLABNHMOBH) == 0x20, "GHLABNHMOBH size mismatch");
static_assert(offsetof(GHLABNHMOBH, DLMLMAGCHJK) == 0x0, "GHLABNHMOBH.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(GHLABNHMOBH, KCBPBMOJOKJ) == 0x4, "GHLABNHMOBH.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(GHLABNHMOBH, FMPJCAFFDOA) == 0x10, "GHLABNHMOBH.FMPJCAFFDOA offset mismatch");
static_assert(offsetof(GHLABNHMOBH, AIDCFAFNPIM) == 0x14, "GHLABNHMOBH.AIDCFAFNPIM offset mismatch");
static_assert(offsetof(GHLABNHMOBH, BIHHJOPKOGM) == 0x18, "GHLABNHMOBH.BIHHJOPKOGM offset mismatch");
static_assert(offsetof(GHLABNHMOBH, KBIOFIIDJBK) == 0x1C, "GHLABNHMOBH.KBIOFIIDJBK offset mismatch");
UNITYSDK_DIAG_POP
