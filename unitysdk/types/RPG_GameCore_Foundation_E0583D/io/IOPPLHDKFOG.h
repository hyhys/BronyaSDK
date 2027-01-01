#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct IOPPLHDKFOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6270u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x14u;
    static constexpr ::std::size_t kField_FIGHDAEHNBD = 0x20u;
    static constexpr ::std::size_t kField_JNGDODOOJPE = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOPPLHDKFOG_TypeDefinitionIndex = 6270u;
#pragma pack(push, 1)
struct IOPPLHDKFOG {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector3 CPFJGMEMLGM; // 0x8
    ::RPG::MVector3 BOHPLLMNCHE; // 0x14
    ::System::Single FIGHDAEHNBD; // 0x20
    ::System::Single JNGDODOOJPE; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOPPLHDKFOG) == 0x28, "IOPPLHDKFOG size mismatch");
static_assert(offsetof(IOPPLHDKFOG, DLMLMAGCHJK) == 0x0, "IOPPLHDKFOG.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(IOPPLHDKFOG, LLAODKFHDOD) == 0x4, "IOPPLHDKFOG.LLAODKFHDOD offset mismatch");
static_assert(offsetof(IOPPLHDKFOG, CPFJGMEMLGM) == 0x8, "IOPPLHDKFOG.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(IOPPLHDKFOG, BOHPLLMNCHE) == 0x14, "IOPPLHDKFOG.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(IOPPLHDKFOG, FIGHDAEHNBD) == 0x20, "IOPPLHDKFOG.FIGHDAEHNBD offset mismatch");
static_assert(offsetof(IOPPLHDKFOG, JNGDODOOJPE) == 0x24, "IOPPLHDKFOG.JNGDODOOJPE offset mismatch");
UNITYSDK_DIAG_POP
