#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct NKGMHBDANEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6257u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKGMHBDANEB_TypeDefinitionIndex = 6257u;
#pragma pack(push, 1)
struct NKGMHBDANEB {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector3 BOHPLLMNCHE; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKGMHBDANEB) == 0x10, "NKGMHBDANEB size mismatch");
static_assert(offsetof(NKGMHBDANEB, DLMLMAGCHJK) == 0x0, "NKGMHBDANEB.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(NKGMHBDANEB, BOHPLLMNCHE) == 0x4, "NKGMHBDANEB.BOHPLLMNCHE offset mismatch");
UNITYSDK_DIAG_POP
