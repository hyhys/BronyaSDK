#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fi/FiveDimExitType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCustomScreenTransferStyle.h"

namespace offsets {
struct GBNEGNHCHAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45198u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBFGMAOBANF = 0x0u;
    static constexpr ::std::size_t kField_DBPLPPBABDP = 0x4u;
    static constexpr ::std::size_t kField_BIIHMECEPPO = 0x8u;
    static constexpr ::std::size_t kField_HBMDCFNCHMJ = 0xCu;
    static constexpr ::std::size_t kField_OOMOFODFCBH = 0xDu;
    static constexpr ::std::size_t kField_FIIGINAGCKL = 0xEu;
    static constexpr ::std::size_t kField_JJIDJALHONN = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBNEGNHCHAB_TypeDefinitionIndex = 45198u;
#pragma pack(push, 1)
struct GBNEGNHCHAB {
    ::System::Boolean KBFGMAOBANF; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 DBPLPPBABDP; // 0x4
    ::RPG::Client::LittleGame::FiveDim::FiveDimExitType BIIHMECEPPO; // 0x8
    ::System::Boolean HBMDCFNCHMJ; // 0xC
    ::System::Boolean OOMOFODFCBH; // 0xD
    ::System::Boolean FIIGINAGCKL; // 0xE
    ::std::uint8_t _pad_0xF[0x1];
    ::RPG::GameCore::FiveDimCustomScreenTransferStyle JJIDJALHONN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBNEGNHCHAB) == 0x14, "GBNEGNHCHAB size mismatch");
static_assert(offsetof(GBNEGNHCHAB, KBFGMAOBANF) == 0x0, "GBNEGNHCHAB.KBFGMAOBANF offset mismatch");
static_assert(offsetof(GBNEGNHCHAB, DBPLPPBABDP) == 0x4, "GBNEGNHCHAB.DBPLPPBABDP offset mismatch");
static_assert(offsetof(GBNEGNHCHAB, BIIHMECEPPO) == 0x8, "GBNEGNHCHAB.BIIHMECEPPO offset mismatch");
static_assert(offsetof(GBNEGNHCHAB, HBMDCFNCHMJ) == 0xC, "GBNEGNHCHAB.HBMDCFNCHMJ offset mismatch");
static_assert(offsetof(GBNEGNHCHAB, OOMOFODFCBH) == 0xD, "GBNEGNHCHAB.OOMOFODFCBH offset mismatch");
static_assert(offsetof(GBNEGNHCHAB, FIIGINAGCKL) == 0xE, "GBNEGNHCHAB.FIIGINAGCKL offset mismatch");
static_assert(offsetof(GBNEGNHCHAB, JJIDJALHONN) == 0x10, "GBNEGNHCHAB.JJIDJALHONN offset mismatch");
UNITYSDK_DIAG_POP
