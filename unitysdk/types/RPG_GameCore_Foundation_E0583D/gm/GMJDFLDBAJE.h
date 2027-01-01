#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct GMJDFLDBAJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6265u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMJDFLDBAJE_TypeDefinitionIndex = 6265u;
#pragma pack(push, 1)
struct GMJDFLDBAJE {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector3 CPFJGMEMLGM; // 0x8
    ::RPG::MVector3 BOHPLLMNCHE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMJDFLDBAJE) == 0x20, "GMJDFLDBAJE size mismatch");
static_assert(offsetof(GMJDFLDBAJE, DLMLMAGCHJK) == 0x0, "GMJDFLDBAJE.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(GMJDFLDBAJE, LLAODKFHDOD) == 0x4, "GMJDFLDBAJE.LLAODKFHDOD offset mismatch");
static_assert(offsetof(GMJDFLDBAJE, CPFJGMEMLGM) == 0x8, "GMJDFLDBAJE.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(GMJDFLDBAJE, BOHPLLMNCHE) == 0x14, "GMJDFLDBAJE.BOHPLLMNCHE offset mismatch");
UNITYSDK_DIAG_POP
