#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct POMBHEEFCPA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6244u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_LLAODKFHDOD = 0x4u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x8u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POMBHEEFCPA_TypeDefinitionIndex = 6244u;
#pragma pack(push, 1)
struct POMBHEEFCPA {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::System::Int32 LLAODKFHDOD; // 0x4
    ::RPG::MVector3 CPFJGMEMLGM; // 0x8
    ::RPG::MVector3 BOHPLLMNCHE; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POMBHEEFCPA) == 0x20, "POMBHEEFCPA size mismatch");
static_assert(offsetof(POMBHEEFCPA, DLMLMAGCHJK) == 0x0, "POMBHEEFCPA.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(POMBHEEFCPA, LLAODKFHDOD) == 0x4, "POMBHEEFCPA.LLAODKFHDOD offset mismatch");
static_assert(offsetof(POMBHEEFCPA, CPFJGMEMLGM) == 0x8, "POMBHEEFCPA.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(POMBHEEFCPA, BOHPLLMNCHE) == 0x14, "POMBHEEFCPA.BOHPLLMNCHE offset mismatch");
UNITYSDK_DIAG_POP
