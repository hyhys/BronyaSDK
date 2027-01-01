#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fb/FBMOHEFENME__DFJEKJNLAGA.h"

namespace offsets {
struct NOIKIEBDOEB__NFJBDFMLLFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75514u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPJDAAHNONB = 0x0u;
    static constexpr ::std::size_t kField_EBNDAKFDHMM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOIKIEBDOEB__NFJBDFMLLFJ_TypeDefinitionIndex = 75514u;
#pragma pack(push, 1)
struct NOIKIEBDOEB__NFJBDFMLLFJ {
    ::RPG::GameCore::BattleInstance* PPJDAAHNONB; // 0x0
    ::FBMOHEFENME__DFJEKJNLAGA EBNDAKFDHMM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOIKIEBDOEB__NFJBDFMLLFJ) == 0x18, "NOIKIEBDOEB__NFJBDFMLLFJ size mismatch");
static_assert(offsetof(NOIKIEBDOEB__NFJBDFMLLFJ, PPJDAAHNONB) == 0x0, "NOIKIEBDOEB__NFJBDFMLLFJ.PPJDAAHNONB offset mismatch");
static_assert(offsetof(NOIKIEBDOEB__NFJBDFMLLFJ, EBNDAKFDHMM) == 0x8, "NOIKIEBDOEB__NFJBDFMLLFJ.EBNDAKFDHMM offset mismatch");
UNITYSDK_DIAG_POP
