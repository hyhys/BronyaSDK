#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FIBBFHBGMBO__CLNALNAEGFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80474u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x0u;
    static constexpr ::std::size_t kField_OOOACLEFDGM = 0x8u;
    static constexpr ::std::size_t kField_BEODCDDFCFP = 0x10u;
    static constexpr ::std::size_t kField_PNOPJBELEDM = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIBBFHBGMBO__CLNALNAEGFI_TypeDefinitionIndex = 80474u;
#pragma pack(push, 1)
struct FIBBFHBGMBO__CLNALNAEGFI {
    ::HIOEAKHGILF* GGKGFABFGFE; // 0x0
    ::RPG::GameCore::LittleGameEvent* OOOACLEFDGM; // 0x8
    ::System::Int32 BEODCDDFCFP; // 0x10
    ::System::Single PNOPJBELEDM; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIBBFHBGMBO__CLNALNAEGFI) == 0x18, "FIBBFHBGMBO__CLNALNAEGFI size mismatch");
static_assert(offsetof(FIBBFHBGMBO__CLNALNAEGFI, GGKGFABFGFE) == 0x0, "FIBBFHBGMBO__CLNALNAEGFI.GGKGFABFGFE offset mismatch");
static_assert(offsetof(FIBBFHBGMBO__CLNALNAEGFI, OOOACLEFDGM) == 0x8, "FIBBFHBGMBO__CLNALNAEGFI.OOOACLEFDGM offset mismatch");
static_assert(offsetof(FIBBFHBGMBO__CLNALNAEGFI, BEODCDDFCFP) == 0x10, "FIBBFHBGMBO__CLNALNAEGFI.BEODCDDFCFP offset mismatch");
static_assert(offsetof(FIBBFHBGMBO__CLNALNAEGFI, PNOPJBELEDM) == 0x14, "FIBBFHBGMBO__CLNALNAEGFI.PNOPJBELEDM offset mismatch");
UNITYSDK_DIAG_POP
