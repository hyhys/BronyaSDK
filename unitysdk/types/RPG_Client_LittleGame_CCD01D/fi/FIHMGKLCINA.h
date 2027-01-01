#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct FIHMGKLCINA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45076u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIMEJODGFDE = 0x0u;
    static constexpr ::std::size_t kField_PIAAHGFNNJG = 0x1u;
    static constexpr ::std::size_t kField_FOBJKBOMHMF = 0x2u;
    static constexpr ::std::size_t kField_CEIFACBCNKE = 0x4u;
    static constexpr ::std::size_t kField_IEBGNBBLFMD = 0x8u;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0xCu;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0x18u;
    static constexpr ::std::size_t kField_FNLOAOCFCHP = 0x28u;
    static constexpr ::std::size_t kField_FICPCAOCONA = 0x90u;
    static constexpr ::std::size_t kField_HGGNENNNGKA = 0xF8u;
    static constexpr ::std::size_t kField_EDLPNFCDPPN = 0xFCu;
    static constexpr ::std::size_t kField_LNCBHEANPJI = 0x100u;
    static constexpr ::std::size_t kField_BPOEOALINLC = 0x104u;
    static constexpr ::std::size_t kField_NAJKIIHDBGD = 0x105u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIHMGKLCINA_TypeDefinitionIndex = 45076u;
#pragma pack(push, 1)
struct FIHMGKLCINA {
    ::System::Boolean CIMEJODGFDE; // 0x0
    ::System::Boolean PIAAHGFNNJG; // 0x1
    ::System::Boolean FOBJKBOMHMF; // 0x2
    ::std::uint8_t _pad_0x3[0x1];
    ::System::UInt32 CEIFACBCNKE; // 0x4
    ::System::UInt32 IEBGNBBLFMD; // 0x8
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0xC
    ::UnityEngine::Quaternion LOLLEGPLMOO; // 0x18
    ::KLNKLOMDIIC FNLOAOCFCHP; // 0x28
    ::KLNKLOMDIIC FICPCAOCONA; // 0x90
    ::System::Single HGGNENNNGKA; // 0xF8
    ::System::Single EDLPNFCDPPN; // 0xFC
    ::System::Single LNCBHEANPJI; // 0x100
    ::System::Boolean BPOEOALINLC; // 0x104
    ::System::Boolean NAJKIIHDBGD; // 0x105
    ::std::uint8_t _tail_pad_0x106[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIHMGKLCINA) == 0x108, "FIHMGKLCINA size mismatch");
static_assert(offsetof(FIHMGKLCINA, CIMEJODGFDE) == 0x0, "FIHMGKLCINA.CIMEJODGFDE offset mismatch");
static_assert(offsetof(FIHMGKLCINA, PIAAHGFNNJG) == 0x1, "FIHMGKLCINA.PIAAHGFNNJG offset mismatch");
static_assert(offsetof(FIHMGKLCINA, FOBJKBOMHMF) == 0x2, "FIHMGKLCINA.FOBJKBOMHMF offset mismatch");
static_assert(offsetof(FIHMGKLCINA, CEIFACBCNKE) == 0x4, "FIHMGKLCINA.CEIFACBCNKE offset mismatch");
static_assert(offsetof(FIHMGKLCINA, IEBGNBBLFMD) == 0x8, "FIHMGKLCINA.IEBGNBBLFMD offset mismatch");
static_assert(offsetof(FIHMGKLCINA, AIBGEDIGEOO) == 0xC, "FIHMGKLCINA.AIBGEDIGEOO offset mismatch");
static_assert(offsetof(FIHMGKLCINA, LOLLEGPLMOO) == 0x18, "FIHMGKLCINA.LOLLEGPLMOO offset mismatch");
static_assert(offsetof(FIHMGKLCINA, FNLOAOCFCHP) == 0x28, "FIHMGKLCINA.FNLOAOCFCHP offset mismatch");
static_assert(offsetof(FIHMGKLCINA, FICPCAOCONA) == 0x90, "FIHMGKLCINA.FICPCAOCONA offset mismatch");
static_assert(offsetof(FIHMGKLCINA, HGGNENNNGKA) == 0xF8, "FIHMGKLCINA.HGGNENNNGKA offset mismatch");
static_assert(offsetof(FIHMGKLCINA, EDLPNFCDPPN) == 0xFC, "FIHMGKLCINA.EDLPNFCDPPN offset mismatch");
static_assert(offsetof(FIHMGKLCINA, LNCBHEANPJI) == 0x100, "FIHMGKLCINA.LNCBHEANPJI offset mismatch");
static_assert(offsetof(FIHMGKLCINA, BPOEOALINLC) == 0x104, "FIHMGKLCINA.BPOEOALINLC offset mismatch");
static_assert(offsetof(FIHMGKLCINA, NAJKIIHDBGD) == 0x105, "FIHMGKLCINA.NAJKIIHDBGD offset mismatch");
UNITYSDK_DIAG_POP
