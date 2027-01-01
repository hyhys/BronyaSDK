#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct LEIFGBGKLDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6229u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LEIFGBGKLDF_TypeDefinitionIndex = 6229u;
#pragma pack(push, 1)
struct LEIFGBGKLDF {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector2 CPFJGMEMLGM; // 0x8
    ::RPG::MVector2 BOHPLLMNCHE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LEIFGBGKLDF) == 0x18, "LEIFGBGKLDF size mismatch");
static_assert(offsetof(LEIFGBGKLDF, DLMLMAGCHJK) == 0x0, "LEIFGBGKLDF.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(LEIFGBGKLDF, LLAODKFHDOD) == 0x4, "LEIFGBGKLDF.LLAODKFHDOD offset mismatch");
static_assert(offsetof(LEIFGBGKLDF, CPFJGMEMLGM) == 0x8, "LEIFGBGKLDF.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(LEIFGBGKLDF, BOHPLLMNCHE) == 0x10, "LEIFGBGKLDF.BOHPLLMNCHE offset mismatch");
UNITYSDK_DIAG_POP
