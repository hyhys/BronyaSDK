#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct MMGNGCBMHIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6258u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMGNGCBMHIE_TypeDefinitionIndex = 6258u;
#pragma pack(push, 1)
struct MMGNGCBMHIE {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector3 KCBPBMOJOKJ; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMGNGCBMHIE) == 0x10, "MMGNGCBMHIE size mismatch");
static_assert(offsetof(MMGNGCBMHIE, DLMLMAGCHJK) == 0x0, "MMGNGCBMHIE.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(MMGNGCBMHIE, KCBPBMOJOKJ) == 0x4, "MMGNGCBMHIE.KCBPBMOJOKJ offset mismatch");
UNITYSDK_DIAG_POP
