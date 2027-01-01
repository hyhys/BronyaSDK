#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct GCEPNPFGLPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6233u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
    static constexpr ::std::size_t kField_EFEGNDPDKEK = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCEPNPFGLPD_TypeDefinitionIndex = 6233u;
#pragma pack(push, 1)
struct GCEPNPFGLPD {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector2 KCBPBMOJOKJ; // 0x4
    ::System::Single EFEGNDPDKEK; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCEPNPFGLPD) == 0x10, "GCEPNPFGLPD size mismatch");
static_assert(offsetof(GCEPNPFGLPD, DLMLMAGCHJK) == 0x0, "GCEPNPFGLPD.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(GCEPNPFGLPD, KCBPBMOJOKJ) == 0x4, "GCEPNPFGLPD.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(GCEPNPFGLPD, EFEGNDPDKEK) == 0xC, "GCEPNPFGLPD.EFEGNDPDKEK offset mismatch");
UNITYSDK_DIAG_POP
