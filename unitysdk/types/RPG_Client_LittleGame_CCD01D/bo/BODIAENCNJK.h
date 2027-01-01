#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/su/SurfaceBorderType.h"

namespace offsets {
struct BODIAENCNJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45070u;
    static constexpr ::std::size_t kSize = 0x230u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEOAODLHCEJ = 0x0u;
    static constexpr ::std::size_t kField_HFLJPJGHOPK = 0x4u;
    static constexpr ::std::size_t kField_HOCCDIOLJOM = 0x8u;
    static constexpr ::std::size_t kField_ODPIPHFEPAG = 0xCu;
    static constexpr ::std::size_t kField_NPAFMEBNFOB = 0x10u;
    static constexpr ::std::size_t kField_ODIPIBJALGM = 0x78u;
    static constexpr ::std::size_t kField_EGBCCCEPPBO = 0xE0u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x148u;
    static constexpr ::std::size_t kField_CLDONBAABEF = 0x1B0u;
    static constexpr ::std::size_t kField_EJBFOPLILPG = 0x218u;
    static constexpr ::std::size_t kField_MNIHEIFNDDK = 0x21Cu;
    static constexpr ::std::size_t kField_LEJGAJLFPAM = 0x220u;
    static constexpr ::std::size_t kField_JANONIAAGJO = 0x224u;
    static constexpr ::std::size_t kField_CPLPOBCDPAJ = 0x228u;
    static constexpr ::std::size_t kField_EMNHIJAIMBE = 0x22Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BODIAENCNJK_TypeDefinitionIndex = 45070u;
#pragma pack(push, 1)
struct BODIAENCNJK {
    ::System::UInt32 BEOAODLHCEJ; // 0x0
    ::RPG::Client::LittleGame::FiveDim::SurfaceBorderType HFLJPJGHOPK; // 0x4
    ::System::Boolean HOCCDIOLJOM; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::UInt32 ODPIPHFEPAG; // 0xC
    ::KLNKLOMDIIC NPAFMEBNFOB; // 0x10
    ::KLNKLOMDIIC ODIPIBJALGM; // 0x78
    ::KLNKLOMDIIC EGBCCCEPPBO; // 0xE0
    ::KLNKLOMDIIC MCLLALGABAB; // 0x148
    ::KLNKLOMDIIC CLDONBAABEF; // 0x1B0
    ::System::Single EJBFOPLILPG; // 0x218
    ::System::Single MNIHEIFNDDK; // 0x21C
    ::System::Single LEJGAJLFPAM; // 0x220
    ::System::Single JANONIAAGJO; // 0x224
    ::System::Single CPLPOBCDPAJ; // 0x228
    ::System::Single EMNHIJAIMBE; // 0x22C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BODIAENCNJK) == 0x230, "BODIAENCNJK size mismatch");
static_assert(offsetof(BODIAENCNJK, BEOAODLHCEJ) == 0x0, "BODIAENCNJK.BEOAODLHCEJ offset mismatch");
static_assert(offsetof(BODIAENCNJK, HFLJPJGHOPK) == 0x4, "BODIAENCNJK.HFLJPJGHOPK offset mismatch");
static_assert(offsetof(BODIAENCNJK, HOCCDIOLJOM) == 0x8, "BODIAENCNJK.HOCCDIOLJOM offset mismatch");
static_assert(offsetof(BODIAENCNJK, ODPIPHFEPAG) == 0xC, "BODIAENCNJK.ODPIPHFEPAG offset mismatch");
static_assert(offsetof(BODIAENCNJK, NPAFMEBNFOB) == 0x10, "BODIAENCNJK.NPAFMEBNFOB offset mismatch");
static_assert(offsetof(BODIAENCNJK, ODIPIBJALGM) == 0x78, "BODIAENCNJK.ODIPIBJALGM offset mismatch");
static_assert(offsetof(BODIAENCNJK, EGBCCCEPPBO) == 0xE0, "BODIAENCNJK.EGBCCCEPPBO offset mismatch");
static_assert(offsetof(BODIAENCNJK, MCLLALGABAB) == 0x148, "BODIAENCNJK.MCLLALGABAB offset mismatch");
static_assert(offsetof(BODIAENCNJK, CLDONBAABEF) == 0x1B0, "BODIAENCNJK.CLDONBAABEF offset mismatch");
static_assert(offsetof(BODIAENCNJK, EJBFOPLILPG) == 0x218, "BODIAENCNJK.EJBFOPLILPG offset mismatch");
static_assert(offsetof(BODIAENCNJK, MNIHEIFNDDK) == 0x21C, "BODIAENCNJK.MNIHEIFNDDK offset mismatch");
static_assert(offsetof(BODIAENCNJK, LEJGAJLFPAM) == 0x220, "BODIAENCNJK.LEJGAJLFPAM offset mismatch");
static_assert(offsetof(BODIAENCNJK, JANONIAAGJO) == 0x224, "BODIAENCNJK.JANONIAAGJO offset mismatch");
static_assert(offsetof(BODIAENCNJK, CPLPOBCDPAJ) == 0x228, "BODIAENCNJK.CPLPOBCDPAJ offset mismatch");
static_assert(offsetof(BODIAENCNJK, EMNHIJAIMBE) == 0x22C, "BODIAENCNJK.EMNHIJAIMBE offset mismatch");
UNITYSDK_DIAG_POP
