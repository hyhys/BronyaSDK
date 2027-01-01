#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KKHKACBICMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79506u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x0u;
    static constexpr ::std::size_t kField_NPAFMEBNFOB = 0x4u;
    static constexpr ::std::size_t kField_FGPFPAHBPFH = 0x8u;
    static constexpr ::std::size_t kField_DDKMCNFAECO = 0xCu;
    static constexpr ::std::size_t kField_GKBAJIBGNPK = 0x10u;
    static constexpr ::std::size_t kField_HKHPEFCDPGP = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKHKACBICMH_TypeDefinitionIndex = 79506u;
#pragma pack(push, 1)
struct KKHKACBICMH {
    ::System::Single IDKONBFPBLH; // 0x0
    ::System::Single NPAFMEBNFOB; // 0x4
    ::System::Single FGPFPAHBPFH; // 0x8
    ::System::Int32 DDKMCNFAECO; // 0xC
    ::System::Single GKBAJIBGNPK; // 0x10
    ::System::Single HKHPEFCDPGP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKHKACBICMH) == 0x18, "KKHKACBICMH size mismatch");
static_assert(offsetof(KKHKACBICMH, IDKONBFPBLH) == 0x0, "KKHKACBICMH.IDKONBFPBLH offset mismatch");
static_assert(offsetof(KKHKACBICMH, NPAFMEBNFOB) == 0x4, "KKHKACBICMH.NPAFMEBNFOB offset mismatch");
static_assert(offsetof(KKHKACBICMH, FGPFPAHBPFH) == 0x8, "KKHKACBICMH.FGPFPAHBPFH offset mismatch");
static_assert(offsetof(KKHKACBICMH, DDKMCNFAECO) == 0xC, "KKHKACBICMH.DDKMCNFAECO offset mismatch");
static_assert(offsetof(KKHKACBICMH, GKBAJIBGNPK) == 0x10, "KKHKACBICMH.GKBAJIBGNPK offset mismatch");
static_assert(offsetof(KKHKACBICMH, HKHPEFCDPGP) == 0x14, "KKHKACBICMH.HKHPEFCDPGP offset mismatch");
UNITYSDK_DIAG_POP
