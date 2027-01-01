#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBMOHEFENME__DFJEKJNLAGA.h"

namespace offsets {
struct ILJDILDNADJ__HBFLFAIMEDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75516u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPJDAAHNONB = 0x0u;
    static constexpr ::std::size_t kField_EBNDAKFDHMM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILJDILDNADJ__HBFLFAIMEDG_TypeDefinitionIndex = 75516u;
#pragma pack(push, 1)
struct ILJDILDNADJ__HBFLFAIMEDG {
    ::RPG::GameCore::BattleInstance* PPJDAAHNONB; // 0x0
    ::FBMOHEFENME__DFJEKJNLAGA EBNDAKFDHMM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILJDILDNADJ__HBFLFAIMEDG) == 0x18, "ILJDILDNADJ__HBFLFAIMEDG size mismatch");
static_assert(offsetof(ILJDILDNADJ__HBFLFAIMEDG, PPJDAAHNONB) == 0x0, "ILJDILDNADJ__HBFLFAIMEDG.PPJDAAHNONB offset mismatch");
static_assert(offsetof(ILJDILDNADJ__HBFLFAIMEDG, EBNDAKFDHMM) == 0x8, "ILJDILDNADJ__HBFLFAIMEDG.EBNDAKFDHMM offset mismatch");
UNITYSDK_DIAG_POP
