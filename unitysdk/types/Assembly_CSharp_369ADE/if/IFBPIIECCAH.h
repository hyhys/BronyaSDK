#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct IFBPIIECCAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58371u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMMKMGJLEFP = 0x0u;
    static constexpr ::std::size_t kField_BHKHHEJDHGF = 0x8u;
    static constexpr ::std::size_t kField_JPMFDBJAMNO = 0x10u;
    static constexpr ::std::size_t kField_GLLGIAAFEKF = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFBPIIECCAH_TypeDefinitionIndex = 58371u;
#pragma pack(push, 1)
struct IFBPIIECCAH {
    ::RPG::GameCore::FixPoint MMMKMGJLEFP; // 0x0
    ::RPG::GameCore::FixPoint BHKHHEJDHGF; // 0x8
    ::RPG::GameCore::FixPoint JPMFDBJAMNO; // 0x10
    ::System::Boolean GLLGIAAFEKF; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFBPIIECCAH) == 0x20, "IFBPIIECCAH size mismatch");
static_assert(offsetof(IFBPIIECCAH, MMMKMGJLEFP) == 0x0, "IFBPIIECCAH.MMMKMGJLEFP offset mismatch");
static_assert(offsetof(IFBPIIECCAH, BHKHHEJDHGF) == 0x8, "IFBPIIECCAH.BHKHHEJDHGF offset mismatch");
static_assert(offsetof(IFBPIIECCAH, JPMFDBJAMNO) == 0x10, "IFBPIIECCAH.JPMFDBJAMNO offset mismatch");
static_assert(offsetof(IFBPIIECCAH, GLLGIAAFEKF) == 0x18, "IFBPIIECCAH.GLLGIAAFEKF offset mismatch");
UNITYSDK_DIAG_POP
