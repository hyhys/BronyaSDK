#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct CEIINLJFADA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6228u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEIINLJFADA_TypeDefinitionIndex = 6228u;
#pragma pack(push, 1)
struct CEIINLJFADA {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector2 CPFJGMEMLGM; // 0x8
    ::RPG::MVector2 BOHPLLMNCHE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEIINLJFADA) == 0x18, "CEIINLJFADA size mismatch");
static_assert(offsetof(CEIINLJFADA, DLMLMAGCHJK) == 0x0, "CEIINLJFADA.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(CEIINLJFADA, LLAODKFHDOD) == 0x4, "CEIINLJFADA.LLAODKFHDOD offset mismatch");
static_assert(offsetof(CEIINLJFADA, CPFJGMEMLGM) == 0x8, "CEIINLJFADA.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(CEIINLJFADA, BOHPLLMNCHE) == 0x10, "CEIINLJFADA.BOHPLLMNCHE offset mismatch");
UNITYSDK_DIAG_POP
