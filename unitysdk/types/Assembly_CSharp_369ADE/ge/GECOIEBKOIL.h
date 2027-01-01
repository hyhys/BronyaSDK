#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertGamepadZone.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamepadFocusKind.h"

namespace offsets {
struct GECOIEBKOIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81404u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELHDCIBOKAA = 0x0u;
    static constexpr ::std::size_t kField_FNJODEGEBAA = 0x4u;
    static constexpr ::std::size_t kField_JMJGOIHBPGF = 0x8u;
    static constexpr ::std::size_t kField_LLMDDCHNDFC = 0x10u;
    static constexpr ::std::size_t kField_AMGMGCCCMOB = 0x18u;
    static constexpr ::std::size_t kField_LAKEHMJPCNL = 0x1Cu;
    static constexpr ::std::size_t kField_GAPNLLJKIKN = 0x20u;
    static constexpr ::std::size_t kField_IEPMCKKHEKC = 0x24u;
    static constexpr ::std::size_t kField_MIOFLONLGMH = 0x28u;
    static constexpr ::std::size_t kField_MLDIJHLBEIP = 0x2Cu;
    static constexpr ::std::size_t kField_PPCIHCMBLGF = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GECOIEBKOIL_TypeDefinitionIndex = 81404u;
#pragma pack(push, 1)
struct GECOIEBKOIL {
    ::RPG::Client::LittleGame::ComicDessert::ComicDessertGamepadZone ELHDCIBOKAA; // 0x0
    ::System::Int32 FNJODEGEBAA; // 0x4
    ::System::Int32 JMJGOIHBPGF; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppObject* LLMDDCHNDFC; // 0x10
    ::System::Boolean AMGMGCCCMOB; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::Client::LittleGame::ComicDessert::GamepadFocusKind LAKEHMJPCNL; // 0x1C
    ::System::Int32 GAPNLLJKIKN; // 0x20
    ::System::Int32 IEPMCKKHEKC; // 0x24
    ::System::Int32 MIOFLONLGMH; // 0x28
    ::System::Int32 MLDIJHLBEIP; // 0x2C
    ::System::Boolean PPCIHCMBLGF; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GECOIEBKOIL) == 0x38, "GECOIEBKOIL size mismatch");
static_assert(offsetof(GECOIEBKOIL, ELHDCIBOKAA) == 0x0, "GECOIEBKOIL.ELHDCIBOKAA offset mismatch");
static_assert(offsetof(GECOIEBKOIL, FNJODEGEBAA) == 0x4, "GECOIEBKOIL.FNJODEGEBAA offset mismatch");
static_assert(offsetof(GECOIEBKOIL, JMJGOIHBPGF) == 0x8, "GECOIEBKOIL.JMJGOIHBPGF offset mismatch");
static_assert(offsetof(GECOIEBKOIL, LLMDDCHNDFC) == 0x10, "GECOIEBKOIL.LLMDDCHNDFC offset mismatch");
static_assert(offsetof(GECOIEBKOIL, AMGMGCCCMOB) == 0x18, "GECOIEBKOIL.AMGMGCCCMOB offset mismatch");
static_assert(offsetof(GECOIEBKOIL, LAKEHMJPCNL) == 0x1C, "GECOIEBKOIL.LAKEHMJPCNL offset mismatch");
static_assert(offsetof(GECOIEBKOIL, GAPNLLJKIKN) == 0x20, "GECOIEBKOIL.GAPNLLJKIKN offset mismatch");
static_assert(offsetof(GECOIEBKOIL, IEPMCKKHEKC) == 0x24, "GECOIEBKOIL.IEPMCKKHEKC offset mismatch");
static_assert(offsetof(GECOIEBKOIL, MIOFLONLGMH) == 0x28, "GECOIEBKOIL.MIOFLONLGMH offset mismatch");
static_assert(offsetof(GECOIEBKOIL, MLDIJHLBEIP) == 0x2C, "GECOIEBKOIL.MLDIJHLBEIP offset mismatch");
static_assert(offsetof(GECOIEBKOIL, PPCIHCMBLGF) == 0x30, "GECOIEBKOIL.PPCIHCMBLGF offset mismatch");
UNITYSDK_DIAG_POP
