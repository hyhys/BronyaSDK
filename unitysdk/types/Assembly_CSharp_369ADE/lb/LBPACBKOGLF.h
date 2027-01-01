#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct LBPACBKOGLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58392u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GDCCJFKJGPD = 0x0u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x8u;
    static constexpr ::std::size_t kField_CKLLHFKPACB = 0x10u;
    static constexpr ::std::size_t kField_PPLIJIOLFNL = 0x18u;
    static constexpr ::std::size_t kField_MAGLCBLICBG = 0x20u;
    static constexpr ::std::size_t kField_BCKBHPNAMKJ = 0x28u;
    static constexpr ::std::size_t kField_HACPIPNNFGJ = 0x30u;
    static constexpr ::std::size_t kField_GEIGNKLEOBD = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBPACBKOGLF_TypeDefinitionIndex = 58392u;
#pragma pack(push, 1)
struct LBPACBKOGLF {
    ::RPG::GameCore::GameEntity* GDCCJFKJGPD; // 0x0
    ::Il2CppList<::RPG::GameCore::GameEntity*>* MCLLALGABAB; // 0x8
    ::RPG::GameCore::FixPoint CKLLHFKPACB; // 0x10
    ::RPG::GameCore::JsonEnum* PPLIJIOLFNL; // 0x18
    ::System::String* MAGLCBLICBG; // 0x20
    ::System::String* BCKBHPNAMKJ; // 0x28
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* HACPIPNNFGJ; // 0x30
    ::System::String* GEIGNKLEOBD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBPACBKOGLF) == 0x40, "LBPACBKOGLF size mismatch");
static_assert(offsetof(LBPACBKOGLF, GDCCJFKJGPD) == 0x0, "LBPACBKOGLF.GDCCJFKJGPD offset mismatch");
static_assert(offsetof(LBPACBKOGLF, MCLLALGABAB) == 0x8, "LBPACBKOGLF.MCLLALGABAB offset mismatch");
static_assert(offsetof(LBPACBKOGLF, CKLLHFKPACB) == 0x10, "LBPACBKOGLF.CKLLHFKPACB offset mismatch");
static_assert(offsetof(LBPACBKOGLF, PPLIJIOLFNL) == 0x18, "LBPACBKOGLF.PPLIJIOLFNL offset mismatch");
static_assert(offsetof(LBPACBKOGLF, MAGLCBLICBG) == 0x20, "LBPACBKOGLF.MAGLCBLICBG offset mismatch");
static_assert(offsetof(LBPACBKOGLF, BCKBHPNAMKJ) == 0x28, "LBPACBKOGLF.BCKBHPNAMKJ offset mismatch");
static_assert(offsetof(LBPACBKOGLF, HACPIPNNFGJ) == 0x30, "LBPACBKOGLF.HACPIPNNFGJ offset mismatch");
static_assert(offsetof(LBPACBKOGLF, GEIGNKLEOBD) == 0x38, "LBPACBKOGLF.GEIGNKLEOBD offset mismatch");
UNITYSDK_DIAG_POP
