#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct NCHMCIHDDKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6251u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
    static constexpr ::std::size_t kField_FDIEBKCGFOP = 0x10u;
    static constexpr ::std::size_t kField_AIDCFAFNPIM = 0x14u;
    static constexpr ::std::size_t kField_BIHHJOPKOGM = 0x18u;
    static constexpr ::std::size_t kField_KBIOFIIDJBK = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCHMCIHDDKF_TypeDefinitionIndex = 6251u;
#pragma pack(push, 1)
struct NCHMCIHDDKF {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector3 KCBPBMOJOKJ; // 0x4
    ::System::Single FDIEBKCGFOP; // 0x10
    ::System::Single AIDCFAFNPIM; // 0x14
    ::System::Single BIHHJOPKOGM; // 0x18
    ::System::Single KBIOFIIDJBK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCHMCIHDDKF) == 0x20, "NCHMCIHDDKF size mismatch");
static_assert(offsetof(NCHMCIHDDKF, DLMLMAGCHJK) == 0x0, "NCHMCIHDDKF.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(NCHMCIHDDKF, KCBPBMOJOKJ) == 0x4, "NCHMCIHDDKF.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(NCHMCIHDDKF, FDIEBKCGFOP) == 0x10, "NCHMCIHDDKF.FDIEBKCGFOP offset mismatch");
static_assert(offsetof(NCHMCIHDDKF, AIDCFAFNPIM) == 0x14, "NCHMCIHDDKF.AIDCFAFNPIM offset mismatch");
static_assert(offsetof(NCHMCIHDDKF, BIHHJOPKOGM) == 0x18, "NCHMCIHDDKF.BIHHJOPKOGM offset mismatch");
static_assert(offsetof(NCHMCIHDDKF, KBIOFIIDJBK) == 0x1C, "NCHMCIHDDKF.KBIOFIIDJBK offset mismatch");
UNITYSDK_DIAG_POP
