#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct PHDCHJPBIJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6246u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PHDCHJPBIJD_TypeDefinitionIndex = 6246u;
#pragma pack(push, 1)
struct PHDCHJPBIJD {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector3 KCBPBMOJOKJ; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PHDCHJPBIJD) == 0x10, "PHDCHJPBIJD size mismatch");
static_assert(offsetof(PHDCHJPBIJD, DLMLMAGCHJK) == 0x0, "PHDCHJPBIJD.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(PHDCHJPBIJD, KCBPBMOJOKJ) == 0x4, "PHDCHJPBIJD.KCBPBMOJOKJ offset mismatch");
UNITYSDK_DIAG_POP
