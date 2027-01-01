#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct IJPMBILLBBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6250u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x14u;
    static constexpr ::std::size_t kField_LLIJLDPNNBP = 0x20u;
    static constexpr ::std::size_t kField_NIMPEIJIDDB = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJPMBILLBBK_TypeDefinitionIndex = 6250u;
#pragma pack(push, 1)
struct IJPMBILLBBK {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector3 CPFJGMEMLGM; // 0x8
    ::RPG::MVector3 BOHPLLMNCHE; // 0x14
    ::System::Single LLIJLDPNNBP; // 0x20
    ::System::Single NIMPEIJIDDB; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJPMBILLBBK) == 0x28, "IJPMBILLBBK size mismatch");
static_assert(offsetof(IJPMBILLBBK, DLMLMAGCHJK) == 0x0, "IJPMBILLBBK.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(IJPMBILLBBK, LLAODKFHDOD) == 0x4, "IJPMBILLBBK.LLAODKFHDOD offset mismatch");
static_assert(offsetof(IJPMBILLBBK, CPFJGMEMLGM) == 0x8, "IJPMBILLBBK.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(IJPMBILLBBK, BOHPLLMNCHE) == 0x14, "IJPMBILLBBK.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(IJPMBILLBBK, LLIJLDPNNBP) == 0x20, "IJPMBILLBBK.LLIJLDPNNBP offset mismatch");
static_assert(offsetof(IJPMBILLBBK, NIMPEIJIDDB) == 0x24, "IJPMBILLBBK.NIMPEIJIDDB offset mismatch");
UNITYSDK_DIAG_POP
