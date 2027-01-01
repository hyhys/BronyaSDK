#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct NPGCCCCCGFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6245u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPGCCCCCGFL_TypeDefinitionIndex = 6245u;
#pragma pack(push, 1)
struct NPGCCCCCGFL {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector3 CPFJGMEMLGM; // 0x8
    ::RPG::MVector3 BOHPLLMNCHE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPGCCCCCGFL) == 0x20, "NPGCCCCCGFL size mismatch");
static_assert(offsetof(NPGCCCCCGFL, DLMLMAGCHJK) == 0x0, "NPGCCCCCGFL.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(NPGCCCCCGFL, LLAODKFHDOD) == 0x4, "NPGCCCCCGFL.LLAODKFHDOD offset mismatch");
static_assert(offsetof(NPGCCCCCGFL, CPFJGMEMLGM) == 0x8, "NPGCCCCCGFL.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(NPGCCCCCGFL, BOHPLLMNCHE) == 0x14, "NPGCCCCCGFL.BOHPLLMNCHE offset mismatch");
UNITYSDK_DIAG_POP
