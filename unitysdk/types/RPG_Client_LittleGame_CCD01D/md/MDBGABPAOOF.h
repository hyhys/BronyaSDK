#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MDBGABPAOOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43633u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJDICMNJIBF = 0x0u;
    static constexpr ::std::size_t kField_BIBHGKCAPAN = 0x8u;
    static constexpr ::std::size_t kField_ECBFMCFDACF = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDBGABPAOOF_TypeDefinitionIndex = 43633u;
#pragma pack(push, 1)
struct MDBGABPAOOF {
    ::Il2CppObject* KJDICMNJIBF; // 0x0
    ::Il2CppObject* BIBHGKCAPAN; // 0x8
    ::Il2CppObject* ECBFMCFDACF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDBGABPAOOF) == 0x18, "MDBGABPAOOF size mismatch");
static_assert(offsetof(MDBGABPAOOF, KJDICMNJIBF) == 0x0, "MDBGABPAOOF.KJDICMNJIBF offset mismatch");
static_assert(offsetof(MDBGABPAOOF, BIBHGKCAPAN) == 0x8, "MDBGABPAOOF.BIBHGKCAPAN offset mismatch");
static_assert(offsetof(MDBGABPAOOF, ECBFMCFDACF) == 0x10, "MDBGABPAOOF.ECBFMCFDACF offset mismatch");
UNITYSDK_DIAG_POP
