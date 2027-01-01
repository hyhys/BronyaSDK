#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CLFPDHFOBAH__JIELDHAHKHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49000u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABJNKLEFHPD = 0x0u;
    static constexpr ::std::size_t kField_DEFBCHJCDGL = 0x4u;
    static constexpr ::std::size_t kField_BCACGABMKJH = 0x8u;
    static constexpr ::std::size_t kField_MAGMCHJFGND = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLFPDHFOBAH__JIELDHAHKHB_TypeDefinitionIndex = 49000u;
#pragma pack(push, 1)
struct CLFPDHFOBAH__JIELDHAHKHB {
    ::System::Int32 ABJNKLEFHPD; // 0x0
    ::System::Int32 DEFBCHJCDGL; // 0x4
    ::System::Int32 BCACGABMKJH; // 0x8
    ::System::Byte MAGMCHJFGND; // 0xC
    ::std::uint8_t _tail_pad_0xD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLFPDHFOBAH__JIELDHAHKHB) == 0x10, "CLFPDHFOBAH__JIELDHAHKHB size mismatch");
static_assert(offsetof(CLFPDHFOBAH__JIELDHAHKHB, ABJNKLEFHPD) == 0x0, "CLFPDHFOBAH__JIELDHAHKHB.ABJNKLEFHPD offset mismatch");
static_assert(offsetof(CLFPDHFOBAH__JIELDHAHKHB, DEFBCHJCDGL) == 0x4, "CLFPDHFOBAH__JIELDHAHKHB.DEFBCHJCDGL offset mismatch");
static_assert(offsetof(CLFPDHFOBAH__JIELDHAHKHB, BCACGABMKJH) == 0x8, "CLFPDHFOBAH__JIELDHAHKHB.BCACGABMKJH offset mismatch");
static_assert(offsetof(CLFPDHFOBAH__JIELDHAHKHB, MAGMCHJFGND) == 0xC, "CLFPDHFOBAH__JIELDHAHKHB.MAGMCHJFGND offset mismatch");
UNITYSDK_DIAG_POP
