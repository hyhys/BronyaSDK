#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

namespace offsets {
struct IMLJILDFIPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6234u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x4u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0xCu;
    static constexpr ::std::size_t kField_IBDFMBOGEDN = 0x14u;
    static constexpr ::std::size_t kField_FAJKPFDPDJM = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMLJILDFIPE_TypeDefinitionIndex = 6234u;
#pragma pack(push, 1)
struct IMLJILDFIPE {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector2 CPFJGMEMLGM; // 0x4
    ::RPG::MVector2 BOHPLLMNCHE; // 0xC
    ::System::Single IBDFMBOGEDN; // 0x14
    ::System::Single FAJKPFDPDJM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMLJILDFIPE) == 0x1C, "IMLJILDFIPE size mismatch");
static_assert(offsetof(IMLJILDFIPE, DLMLMAGCHJK) == 0x0, "IMLJILDFIPE.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(IMLJILDFIPE, CPFJGMEMLGM) == 0x4, "IMLJILDFIPE.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(IMLJILDFIPE, BOHPLLMNCHE) == 0xC, "IMLJILDFIPE.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(IMLJILDFIPE, IBDFMBOGEDN) == 0x14, "IMLJILDFIPE.IBDFMBOGEDN offset mismatch");
static_assert(offsetof(IMLJILDFIPE, FAJKPFDPDJM) == 0x18, "IMLJILDFIPE.FAJKPFDPDJM offset mismatch");
UNITYSDK_DIAG_POP
