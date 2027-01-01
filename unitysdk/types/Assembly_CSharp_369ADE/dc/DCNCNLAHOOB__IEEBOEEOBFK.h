#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/aj/AJEEKBMHJIP.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleUIPanelType.h"

namespace offsets {
struct DCNCNLAHOOB__IEEBOEEOBFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75328u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJCAKOIDONG = 0x0u;
    static constexpr ::std::size_t kField_FIJONGOKDAN = 0x20u;
    static constexpr ::std::size_t kField_DNGKCJCALKP = 0x28u;
    static constexpr ::std::size_t kField_ICPPBDGGHHH = 0x30u;
    static constexpr ::std::size_t kField_DFMIENGGEIO = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCNCNLAHOOB__IEEBOEEOBFK_TypeDefinitionIndex = 75328u;
#pragma pack(push, 1)
struct DCNCNLAHOOB__IEEBOEEOBFK {
    ::AJEEKBMHJIP FJCAKOIDONG; // 0x0
    ::RPG::GameCore::LevelUIComponent* FIJONGOKDAN; // 0x20
    ::OEENEGJBMCO* DNGKCJCALKP; // 0x28
    ::AFOPMEOBPCM* ICPPBDGGHHH; // 0x30
    ::RPG::GameCore::BattleUIPanelType DFMIENGGEIO; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCNCNLAHOOB__IEEBOEEOBFK) == 0x40, "DCNCNLAHOOB__IEEBOEEOBFK size mismatch");
static_assert(offsetof(DCNCNLAHOOB__IEEBOEEOBFK, FJCAKOIDONG) == 0x0, "DCNCNLAHOOB__IEEBOEEOBFK.FJCAKOIDONG offset mismatch");
static_assert(offsetof(DCNCNLAHOOB__IEEBOEEOBFK, FIJONGOKDAN) == 0x20, "DCNCNLAHOOB__IEEBOEEOBFK.FIJONGOKDAN offset mismatch");
static_assert(offsetof(DCNCNLAHOOB__IEEBOEEOBFK, DNGKCJCALKP) == 0x28, "DCNCNLAHOOB__IEEBOEEOBFK.DNGKCJCALKP offset mismatch");
static_assert(offsetof(DCNCNLAHOOB__IEEBOEEOBFK, ICPPBDGGHHH) == 0x30, "DCNCNLAHOOB__IEEBOEEOBFK.ICPPBDGGHHH offset mismatch");
static_assert(offsetof(DCNCNLAHOOB__IEEBOEEOBFK, DFMIENGGEIO) == 0x38, "DCNCNLAHOOB__IEEBOEEOBFK.DFMIENGGEIO offset mismatch");
UNITYSDK_DIAG_POP
