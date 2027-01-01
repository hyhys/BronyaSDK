#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBMOHEFENME__DFJEKJNLAGA.h"

namespace offsets {
struct AODPLOPNOMJ__BFAKMBEDPLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75508u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPJDAAHNONB = 0x0u;
    static constexpr ::std::size_t kField_EBNDAKFDHMM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AODPLOPNOMJ__BFAKMBEDPLM_TypeDefinitionIndex = 75508u;
#pragma pack(push, 1)
struct AODPLOPNOMJ__BFAKMBEDPLM {
    ::RPG::GameCore::BattleInstance* PPJDAAHNONB; // 0x0
    ::FBMOHEFENME__DFJEKJNLAGA EBNDAKFDHMM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AODPLOPNOMJ__BFAKMBEDPLM) == 0x18, "AODPLOPNOMJ__BFAKMBEDPLM size mismatch");
static_assert(offsetof(AODPLOPNOMJ__BFAKMBEDPLM, PPJDAAHNONB) == 0x0, "AODPLOPNOMJ__BFAKMBEDPLM.PPJDAAHNONB offset mismatch");
static_assert(offsetof(AODPLOPNOMJ__BFAKMBEDPLM, EBNDAKFDHMM) == 0x8, "AODPLOPNOMJ__BFAKMBEDPLM.EBNDAKFDHMM offset mismatch");
UNITYSDK_DIAG_POP
