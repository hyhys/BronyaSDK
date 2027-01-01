#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PKNBLJMBLHD__AMBICHLIGBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56388u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JABDBGNOGIM = 0x0u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKNBLJMBLHD__AMBICHLIGBH_TypeDefinitionIndex = 56388u;
#pragma pack(push, 1)
struct PKNBLJMBLHD__AMBICHLIGBH {
    ::MBGDHLKCOAB* JABDBGNOGIM; // 0x0
    ::System::Int32 NALMBOOCCIN; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKNBLJMBLHD__AMBICHLIGBH) == 0x10, "PKNBLJMBLHD__AMBICHLIGBH size mismatch");
static_assert(offsetof(PKNBLJMBLHD__AMBICHLIGBH, JABDBGNOGIM) == 0x0, "PKNBLJMBLHD__AMBICHLIGBH.JABDBGNOGIM offset mismatch");
static_assert(offsetof(PKNBLJMBLHD__AMBICHLIGBH, NALMBOOCCIN) == 0x8, "PKNBLJMBLHD__AMBICHLIGBH.NALMBOOCCIN offset mismatch");
UNITYSDK_DIAG_POP
