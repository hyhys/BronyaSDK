#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct HEBGCGJCLJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6226u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
    static constexpr ::std::size_t kField_EFEGNDPDKEK = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEBGCGJCLJO_TypeDefinitionIndex = 6226u;
#pragma pack(push, 1)
struct HEBGCGJCLJO {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector2 KCBPBMOJOKJ; // 0x4
    ::System::Single EFEGNDPDKEK; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEBGCGJCLJO) == 0x10, "HEBGCGJCLJO size mismatch");
static_assert(offsetof(HEBGCGJCLJO, DLMLMAGCHJK) == 0x0, "HEBGCGJCLJO.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(HEBGCGJCLJO, KCBPBMOJOKJ) == 0x4, "HEBGCGJCLJO.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(HEBGCGJCLJO, EFEGNDPDKEK) == 0xC, "HEBGCGJCLJO.EFEGNDPDKEK offset mismatch");
UNITYSDK_DIAG_POP
