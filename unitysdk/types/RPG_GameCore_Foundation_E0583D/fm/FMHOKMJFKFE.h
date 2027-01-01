#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct FMHOKMJFKFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6224u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
    static constexpr ::std::size_t kField_EFEGNDPDKEK = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMHOKMJFKFE_TypeDefinitionIndex = 6224u;
#pragma pack(push, 1)
struct FMHOKMJFKFE {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector2 KCBPBMOJOKJ; // 0x4
    ::System::Single EFEGNDPDKEK; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMHOKMJFKFE) == 0x10, "FMHOKMJFKFE size mismatch");
static_assert(offsetof(FMHOKMJFKFE, DLMLMAGCHJK) == 0x0, "FMHOKMJFKFE.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(FMHOKMJFKFE, KCBPBMOJOKJ) == 0x4, "FMHOKMJFKFE.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(FMHOKMJFKFE, EFEGNDPDKEK) == 0xC, "FMHOKMJFKFE.EFEGNDPDKEK offset mismatch");
UNITYSDK_DIAG_POP
