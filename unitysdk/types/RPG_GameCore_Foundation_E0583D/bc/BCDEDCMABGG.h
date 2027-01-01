#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct BCDEDCMABGG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6248u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCDEDCMABGG_TypeDefinitionIndex = 6248u;
#pragma pack(push, 1)
struct BCDEDCMABGG {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector3 KCBPBMOJOKJ; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCDEDCMABGG) == 0x10, "BCDEDCMABGG size mismatch");
static_assert(offsetof(BCDEDCMABGG, DLMLMAGCHJK) == 0x0, "BCDEDCMABGG.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(BCDEDCMABGG, KCBPBMOJOKJ) == 0x4, "BCDEDCMABGG.KCBPBMOJOKJ offset mismatch");
UNITYSDK_DIAG_POP
