#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct GBJGDGIPLDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6256u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBJGDGIPLDI_TypeDefinitionIndex = 6256u;
#pragma pack(push, 1)
struct GBJGDGIPLDI {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector3 CPFJGMEMLGM; // 0x8
    ::RPG::MVector3 BOHPLLMNCHE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBJGDGIPLDI) == 0x20, "GBJGDGIPLDI size mismatch");
static_assert(offsetof(GBJGDGIPLDI, DLMLMAGCHJK) == 0x0, "GBJGDGIPLDI.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(GBJGDGIPLDI, LLAODKFHDOD) == 0x4, "GBJGDGIPLDI.LLAODKFHDOD offset mismatch");
static_assert(offsetof(GBJGDGIPLDI, CPFJGMEMLGM) == 0x8, "GBJGDGIPLDI.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(GBJGDGIPLDI, BOHPLLMNCHE) == 0x14, "GBJGDGIPLDI.BOHPLLMNCHE offset mismatch");
UNITYSDK_DIAG_POP
