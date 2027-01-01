#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct IIMAKFLGOCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6221u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIMAKFLGOCN_TypeDefinitionIndex = 6221u;
#pragma pack(push, 1)
struct IIMAKFLGOCN {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector2 CPFJGMEMLGM; // 0x8
    ::RPG::MVector2 BOHPLLMNCHE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIMAKFLGOCN) == 0x18, "IIMAKFLGOCN size mismatch");
static_assert(offsetof(IIMAKFLGOCN, DLMLMAGCHJK) == 0x0, "IIMAKFLGOCN.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(IIMAKFLGOCN, LLAODKFHDOD) == 0x4, "IIMAKFLGOCN.LLAODKFHDOD offset mismatch");
static_assert(offsetof(IIMAKFLGOCN, CPFJGMEMLGM) == 0x8, "IIMAKFLGOCN.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(IIMAKFLGOCN, BOHPLLMNCHE) == 0x10, "IIMAKFLGOCN.BOHPLLMNCHE offset mismatch");
UNITYSDK_DIAG_POP
