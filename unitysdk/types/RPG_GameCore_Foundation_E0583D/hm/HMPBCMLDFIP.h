#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct HMPBCMLDFIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6262u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x14u;
    static constexpr ::std::size_t kField_CFCEFAPNFHK = 0x20u;
    static constexpr ::std::size_t kField_MJLOIJABIGA = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMPBCMLDFIP_TypeDefinitionIndex = 6262u;
#pragma pack(push, 1)
struct HMPBCMLDFIP {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector3 CPFJGMEMLGM; // 0x8
    ::RPG::MVector3 BOHPLLMNCHE; // 0x14
    ::System::Single CFCEFAPNFHK; // 0x20
    ::System::Single MJLOIJABIGA; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMPBCMLDFIP) == 0x28, "HMPBCMLDFIP size mismatch");
static_assert(offsetof(HMPBCMLDFIP, DLMLMAGCHJK) == 0x0, "HMPBCMLDFIP.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(HMPBCMLDFIP, LLAODKFHDOD) == 0x4, "HMPBCMLDFIP.LLAODKFHDOD offset mismatch");
static_assert(offsetof(HMPBCMLDFIP, CPFJGMEMLGM) == 0x8, "HMPBCMLDFIP.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(HMPBCMLDFIP, BOHPLLMNCHE) == 0x14, "HMPBCMLDFIP.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(HMPBCMLDFIP, CFCEFAPNFHK) == 0x20, "HMPBCMLDFIP.CFCEFAPNFHK offset mismatch");
static_assert(offsetof(HMPBCMLDFIP, MJLOIJABIGA) == 0x24, "HMPBCMLDFIP.MJLOIJABIGA offset mismatch");
UNITYSDK_DIAG_POP
