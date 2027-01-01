#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct GPBNLBDHDJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6271u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
    static constexpr ::std::size_t kField_CMOCICAKEGH = 0x10u;
    static constexpr ::std::size_t kField_AIDCFAFNPIM = 0x14u;
    static constexpr ::std::size_t kField_BIHHJOPKOGM = 0x18u;
    static constexpr ::std::size_t kField_KBIOFIIDJBK = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPBNLBDHDJC_TypeDefinitionIndex = 6271u;
#pragma pack(push, 1)
struct GPBNLBDHDJC {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector3 KCBPBMOJOKJ; // 0x4
    ::System::Single CMOCICAKEGH; // 0x10
    ::System::Single AIDCFAFNPIM; // 0x14
    ::System::Single BIHHJOPKOGM; // 0x18
    ::System::Single KBIOFIIDJBK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPBNLBDHDJC) == 0x20, "GPBNLBDHDJC size mismatch");
static_assert(offsetof(GPBNLBDHDJC, DLMLMAGCHJK) == 0x0, "GPBNLBDHDJC.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(GPBNLBDHDJC, KCBPBMOJOKJ) == 0x4, "GPBNLBDHDJC.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(GPBNLBDHDJC, CMOCICAKEGH) == 0x10, "GPBNLBDHDJC.CMOCICAKEGH offset mismatch");
static_assert(offsetof(GPBNLBDHDJC, AIDCFAFNPIM) == 0x14, "GPBNLBDHDJC.AIDCFAFNPIM offset mismatch");
static_assert(offsetof(GPBNLBDHDJC, BIHHJOPKOGM) == 0x18, "GPBNLBDHDJC.BIHHJOPKOGM offset mismatch");
static_assert(offsetof(GPBNLBDHDJC, KBIOFIIDJBK) == 0x1C, "GPBNLBDHDJC.KBIOFIIDJBK offset mismatch");
UNITYSDK_DIAG_POP
