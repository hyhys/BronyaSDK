#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct FGPNCIJKHAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6267u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
    static constexpr ::std::size_t kField_CMOCICAKEGH = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGPNCIJKHAF_TypeDefinitionIndex = 6267u;
#pragma pack(push, 1)
struct FGPNCIJKHAF {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector3 KCBPBMOJOKJ; // 0x4
    ::System::Single CMOCICAKEGH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGPNCIJKHAF) == 0x14, "FGPNCIJKHAF size mismatch");
static_assert(offsetof(FGPNCIJKHAF, DLMLMAGCHJK) == 0x0, "FGPNCIJKHAF.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(FGPNCIJKHAF, KCBPBMOJOKJ) == 0x4, "FGPNCIJKHAF.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(FGPNCIJKHAF, CMOCICAKEGH) == 0x10, "FGPNCIJKHAF.CMOCICAKEGH offset mismatch");
UNITYSDK_DIAG_POP
