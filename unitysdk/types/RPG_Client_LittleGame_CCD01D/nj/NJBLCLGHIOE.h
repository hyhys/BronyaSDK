#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ke/KEHLFNHAMLA.h"

namespace offsets {
struct NJBLCLGHIOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45190u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPAFMEBNFOB = 0x0u;
    static constexpr ::std::size_t kField_BJPFKNECHPL = 0x18u;
    static constexpr ::std::size_t kField_AFCKABNIJJF = 0x30u;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x34u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJBLCLGHIOE_TypeDefinitionIndex = 45190u;
#pragma pack(push, 1)
struct NJBLCLGHIOE {
    ::KEHLFNHAMLA NPAFMEBNFOB; // 0x0
    ::KEHLFNHAMLA BJPFKNECHPL; // 0x18
    ::System::Single AFCKABNIJJF; // 0x30
    ::System::Single JBCFPAEELBL; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJBLCLGHIOE) == 0x38, "NJBLCLGHIOE size mismatch");
static_assert(offsetof(NJBLCLGHIOE, NPAFMEBNFOB) == 0x0, "NJBLCLGHIOE.NPAFMEBNFOB offset mismatch");
static_assert(offsetof(NJBLCLGHIOE, BJPFKNECHPL) == 0x18, "NJBLCLGHIOE.BJPFKNECHPL offset mismatch");
static_assert(offsetof(NJBLCLGHIOE, AFCKABNIJJF) == 0x30, "NJBLCLGHIOE.AFCKABNIJJF offset mismatch");
static_assert(offsetof(NJBLCLGHIOE, JBCFPAEELBL) == 0x34, "NJBLCLGHIOE.JBCFPAEELBL offset mismatch");
UNITYSDK_DIAG_POP
