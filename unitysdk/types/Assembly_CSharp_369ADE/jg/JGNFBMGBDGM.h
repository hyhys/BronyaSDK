#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct JGNFBMGBDGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56259u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCAOGMEFNLB = 0x0u;
    static constexpr ::std::size_t kField_BLGGFLLHKHD = 0x8u;
    static constexpr ::std::size_t kField_KJCFIHNNAPJ = 0x10u;
    static constexpr ::std::size_t kField_BNIMJJNOLAI = 0x14u;
    static constexpr ::std::size_t kField_MENJMMPPBNM = 0x18u;
    static constexpr ::std::size_t kField_CNGOBEKKLPO = 0x20u;
    static constexpr ::std::size_t kField_JIPNPLBIPBE = 0x28u;
    static constexpr ::std::size_t kField_GHELEBMHCLI = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JGNFBMGBDGM_TypeDefinitionIndex = 56259u;
#pragma pack(push, 1)
struct JGNFBMGBDGM {
    ::System::Single CCAOGMEFNLB; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::FixPoint BLGGFLLHKHD; // 0x8
    ::System::Int32 KJCFIHNNAPJ; // 0x10
    ::System::Boolean BNIMJJNOLAI; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::RPG::GameCore::FixPoint MENJMMPPBNM; // 0x18
    ::RPG::GameCore::FixPoint CNGOBEKKLPO; // 0x20
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* JIPNPLBIPBE; // 0x28
    ::System::Boolean GHELEBMHCLI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JGNFBMGBDGM) == 0x38, "JGNFBMGBDGM size mismatch");
static_assert(offsetof(JGNFBMGBDGM, CCAOGMEFNLB) == 0x0, "JGNFBMGBDGM.CCAOGMEFNLB offset mismatch");
static_assert(offsetof(JGNFBMGBDGM, BLGGFLLHKHD) == 0x8, "JGNFBMGBDGM.BLGGFLLHKHD offset mismatch");
static_assert(offsetof(JGNFBMGBDGM, KJCFIHNNAPJ) == 0x10, "JGNFBMGBDGM.KJCFIHNNAPJ offset mismatch");
static_assert(offsetof(JGNFBMGBDGM, BNIMJJNOLAI) == 0x14, "JGNFBMGBDGM.BNIMJJNOLAI offset mismatch");
static_assert(offsetof(JGNFBMGBDGM, MENJMMPPBNM) == 0x18, "JGNFBMGBDGM.MENJMMPPBNM offset mismatch");
static_assert(offsetof(JGNFBMGBDGM, CNGOBEKKLPO) == 0x20, "JGNFBMGBDGM.CNGOBEKKLPO offset mismatch");
static_assert(offsetof(JGNFBMGBDGM, JIPNPLBIPBE) == 0x28, "JGNFBMGBDGM.JIPNPLBIPBE offset mismatch");
static_assert(offsetof(JGNFBMGBDGM, GHELEBMHCLI) == 0x30, "JGNFBMGBDGM.GHELEBMHCLI offset mismatch");
UNITYSDK_DIAG_POP
