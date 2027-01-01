#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/in/IntersectionTypes.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct AGHJGIKJCNI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6259u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLMLMAGCHJK = 0x0u;
    static constexpr ::std::size_t kField_KCBPBMOJOKJ = 0x4u;
    static constexpr ::std::size_t kField_FMPJCAFFDOA = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGHJGIKJCNI_TypeDefinitionIndex = 6259u;
#pragma pack(push, 1)
struct AGHJGIKJCNI {
    ::Dest::Math::IntersectionTypes DLMLMAGCHJK; // 0x0
    ::RPG::MVector3 KCBPBMOJOKJ; // 0x4
    ::System::Single FMPJCAFFDOA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGHJGIKJCNI) == 0x14, "AGHJGIKJCNI size mismatch");
static_assert(offsetof(AGHJGIKJCNI, DLMLMAGCHJK) == 0x0, "AGHJGIKJCNI.DLMLMAGCHJK offset mismatch");
static_assert(offsetof(AGHJGIKJCNI, KCBPBMOJOKJ) == 0x4, "AGHJGIKJCNI.KCBPBMOJOKJ offset mismatch");
static_assert(offsetof(AGHJGIKJCNI, FMPJCAFFDOA) == 0x10, "AGHJGIKJCNI.FMPJCAFFDOA offset mismatch");
UNITYSDK_DIAG_POP
