#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameCharacterMoveDirection.h"

namespace offsets {
struct EJLKOFIFOBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44118u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBHMAMBLJKH = 0x0u;
    static constexpr ::std::size_t kField_NMCJHHGGANE = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJLKOFIFOBG_TypeDefinitionIndex = 44118u;
#pragma pack(push, 1)
struct EJLKOFIFOBG {
    ::HPCKCJDCNFM* CBHMAMBLJKH; // 0x0
    ::RPG::Client::LittleGame::ETimelineControlGameCharacterMoveDirection NMCJHHGGANE; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJLKOFIFOBG) == 0x10, "EJLKOFIFOBG size mismatch");
static_assert(offsetof(EJLKOFIFOBG, CBHMAMBLJKH) == 0x0, "EJLKOFIFOBG.CBHMAMBLJKH offset mismatch");
static_assert(offsetof(EJLKOFIFOBG, NMCJHHGGANE) == 0x8, "EJLKOFIFOBG.NMCJHHGGANE offset mismatch");
UNITYSDK_DIAG_POP
