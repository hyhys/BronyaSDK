#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct DEOHIEOGGLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6269u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEOHIEOGGLB_TypeDefinitionIndex = 6269u;
#pragma pack(push, 1)
struct DEOHIEOGGLB {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector3 KCBPBMOJOKJ; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEOHIEOGGLB) == 0x10, "DEOHIEOGGLB size mismatch");
static_assert(offsetof(DEOHIEOGGLB, DLMLMAGCHJK) == 0x0, "DEOHIEOGGLB.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(DEOHIEOGGLB, KCBPBMOJOKJ) == 0x4, "DEOHIEOGGLB.KCBPBMOJOKJ offset mismatch");
UNITYSDK_DIAG_POP
