#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct BFLFGGLEOJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6254u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x14u;
    static constexpr ::std::size_t kField_FJIOOLKFJPL = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFLFGGLEOJE_TypeDefinitionIndex = 6254u;
#pragma pack(push, 1)
struct BFLFGGLEOJE {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector3 CPFJGMEMLGM; // 0x8
    ::RPG::MVector3 BOHPLLMNCHE; // 0x14
    ::RPG::MVector3 FJIOOLKFJPL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFLFGGLEOJE) == 0x2C, "BFLFGGLEOJE size mismatch");
static_assert(offsetof(BFLFGGLEOJE, DLMLMAGCHJK) == 0x0, "BFLFGGLEOJE.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(BFLFGGLEOJE, LLAODKFHDOD) == 0x4, "BFLFGGLEOJE.LLAODKFHDOD offset mismatch");
static_assert(offsetof(BFLFGGLEOJE, CPFJGMEMLGM) == 0x8, "BFLFGGLEOJE.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(BFLFGGLEOJE, BOHPLLMNCHE) == 0x14, "BFLFGGLEOJE.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(BFLFGGLEOJE, FJIOOLKFJPL) == 0x20, "BFLFGGLEOJE.FJIOOLKFJPL offset mismatch");
UNITYSDK_DIAG_POP
