#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JKNLHJLPIOO__FIEFIAFHGLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58151u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x0u;
    static constexpr ::std::size_t kField_BKIFMPHBIAK = 0x8u;
    static constexpr ::std::size_t kField_PJJGPDNKMJH = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKNLHJLPIOO__FIEFIAFHGLL_TypeDefinitionIndex = 58151u;
#pragma pack(push, 1)
struct JKNLHJLPIOO__FIEFIAFHGLL {
    ::RPG::GameCore::PredicateConfig* EABKOHGCHFP; // 0x0
    ::RPG::GameCore::TaskContext* BKIFMPHBIAK; // 0x8
    ::GELIALJDFBL* PJJGPDNKMJH; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKNLHJLPIOO__FIEFIAFHGLL) == 0x18, "JKNLHJLPIOO__FIEFIAFHGLL size mismatch");
static_assert(offsetof(JKNLHJLPIOO__FIEFIAFHGLL, EABKOHGCHFP) == 0x0, "JKNLHJLPIOO__FIEFIAFHGLL.EABKOHGCHFP offset mismatch");
static_assert(offsetof(JKNLHJLPIOO__FIEFIAFHGLL, BKIFMPHBIAK) == 0x8, "JKNLHJLPIOO__FIEFIAFHGLL.BKIFMPHBIAK offset mismatch");
static_assert(offsetof(JKNLHJLPIOO__FIEFIAFHGLL, PJJGPDNKMJH) == 0x10, "JKNLHJLPIOO__FIEFIAFHGLL.PJJGPDNKMJH offset mismatch");
UNITYSDK_DIAG_POP
