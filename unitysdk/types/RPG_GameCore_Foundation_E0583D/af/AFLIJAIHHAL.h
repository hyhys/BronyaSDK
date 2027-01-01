#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct AFLIJAIHHAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6225u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
    static constexpr ::std::size_t kField_EFEGNDPDKEK = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFLIJAIHHAL_TypeDefinitionIndex = 6225u;
#pragma pack(push, 1)
struct AFLIJAIHHAL {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector2 KCBPBMOJOKJ; // 0x4
    ::System::Single EFEGNDPDKEK; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFLIJAIHHAL) == 0x10, "AFLIJAIHHAL size mismatch");
static_assert(offsetof(AFLIJAIHHAL, DLMLMAGCHJK) == 0x0, "AFLIJAIHHAL.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(AFLIJAIHHAL, KCBPBMOJOKJ) == 0x4, "AFLIJAIHHAL.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(AFLIJAIHHAL, EFEGNDPDKEK) == 0xC, "AFLIJAIHHAL.EFEGNDPDKEK offset mismatch");
UNITYSDK_DIAG_POP
