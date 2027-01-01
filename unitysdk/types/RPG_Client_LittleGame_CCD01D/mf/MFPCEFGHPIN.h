#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"

namespace offsets {
struct MFPCEFGHPIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43848u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FECJLBKEKCN = 0x0u;
    static constexpr ::std::size_t kField_PDFJKBHCGOO = 0x8u;
    static constexpr ::std::size_t kField_INIFKHIFKKD = 0xCu;
    static constexpr ::std::size_t kField_DDCOGNDMBFJ = 0x10u;
    static constexpr ::std::size_t kField_KLOEJIMMPJM = 0x14u;
    static constexpr ::std::size_t kField_FEKGEPDLOCE = 0x18u;
    static constexpr ::std::size_t kField_PMOHKEDFGHP = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFPCEFGHPIN_TypeDefinitionIndex = 43848u;
#pragma pack(push, 1)
struct MFPCEFGHPIN {
    ::std::uint8_t FECJLBKEKCN[0x8]; // 0x0 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
    ::System::UInt32 PDFJKBHCGOO; // 0x8
    ::System::UInt32 INIFKHIFKKD; // 0xC
    ::System::UInt32 DDCOGNDMBFJ; // 0x10
    ::System::UInt32 KLOEJIMMPJM; // 0x14
    ::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x18
    ::System::Boolean PMOHKEDFGHP; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFPCEFGHPIN) == 0x20, "MFPCEFGHPIN size mismatch");
static_assert(offsetof(MFPCEFGHPIN, FECJLBKEKCN) == 0x0, "MFPCEFGHPIN.FECJLBKEKCN offset mismatch");
static_assert(offsetof(MFPCEFGHPIN, PDFJKBHCGOO) == 0x8, "MFPCEFGHPIN.PDFJKBHCGOO offset mismatch");
static_assert(offsetof(MFPCEFGHPIN, INIFKHIFKKD) == 0xC, "MFPCEFGHPIN.INIFKHIFKKD offset mismatch");
static_assert(offsetof(MFPCEFGHPIN, DDCOGNDMBFJ) == 0x10, "MFPCEFGHPIN.DDCOGNDMBFJ offset mismatch");
static_assert(offsetof(MFPCEFGHPIN, KLOEJIMMPJM) == 0x14, "MFPCEFGHPIN.KLOEJIMMPJM offset mismatch");
static_assert(offsetof(MFPCEFGHPIN, FEKGEPDLOCE) == 0x18, "MFPCEFGHPIN.FEKGEPDLOCE offset mismatch");
static_assert(offsetof(MFPCEFGHPIN, PMOHKEDFGHP) == 0x1C, "MFPCEFGHPIN.PMOHKEDFGHP offset mismatch");
UNITYSDK_DIAG_POP
