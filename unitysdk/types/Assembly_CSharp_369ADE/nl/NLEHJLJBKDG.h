#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct NLEHJLJBKDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56532u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJGJAKADJGK = 0x0u;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLEHJLJBKDG_TypeDefinitionIndex = 56532u;
#pragma pack(push, 1)
struct NLEHJLJBKDG {
    ::CKMLAGBDPIL* AJGJAKADJGK; // 0x0
    ::RPG::GameCore::FixPoint MNAKIEOGPDK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLEHJLJBKDG) == 0x10, "NLEHJLJBKDG size mismatch");
static_assert(offsetof(NLEHJLJBKDG, AJGJAKADJGK) == 0x0, "NLEHJLJBKDG.AJGJAKADJGK offset mismatch");
static_assert(offsetof(NLEHJLJBKDG, MNAKIEOGPDK) == 0x8, "NLEHJLJBKDG.MNAKIEOGPDK offset mismatch");
UNITYSDK_DIAG_POP
