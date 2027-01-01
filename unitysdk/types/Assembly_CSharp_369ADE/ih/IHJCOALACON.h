#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimScreenTransferType.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fi/FiveDimEnterType.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fi/FiveDimExitType.h"

namespace offsets {
struct IHJCOALACON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62988u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBFGMAOBANF = 0x0u;
    static constexpr ::std::size_t kField_FIIGINAGCKL = 0x1u;
    static constexpr ::std::size_t kField_OOKBIOJGHAM = 0x2u;
    static constexpr ::std::size_t kField_AKKAOBCMIPF = 0x3u;
    static constexpr ::std::size_t kField_CDLNLEFLDJF = 0x4u;
    static constexpr ::std::size_t kField_EBGCHEGLCOK = 0x8u;
    static constexpr ::std::size_t kField_OOMOFODFCBH = 0xCu;
    static constexpr ::std::size_t kField_CINOHIMAPDC = 0x10u;
    static constexpr ::std::size_t kField_EEJAOGHGIOJ = 0x18u;
    static constexpr ::std::size_t kField_BIIHMECEPPO = 0x1Cu;
    static constexpr ::std::size_t kField_GFJHOJHILEK = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHJCOALACON_TypeDefinitionIndex = 62988u;
#pragma pack(push, 1)
struct IHJCOALACON {
    ::System::Boolean KBFGMAOBANF; // 0x0
    ::System::Boolean FIIGINAGCKL; // 0x1
    ::System::Boolean OOKBIOJGHAM; // 0x2
    ::System::Boolean AKKAOBCMIPF; // 0x3
    ::System::Boolean CDLNLEFLDJF; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::RPG::Client::FiveDimScreenTransferType EBGCHEGLCOK; // 0x8
    ::System::Boolean OOMOFODFCBH; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::System::Action* CINOHIMAPDC; // 0x10
    ::RPG::Client::LittleGame::FiveDim::FiveDimEnterType EEJAOGHGIOJ; // 0x18
    ::RPG::Client::LittleGame::FiveDim::FiveDimExitType BIIHMECEPPO; // 0x1C
    ::System::UInt32 GFJHOJHILEK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHJCOALACON) == 0x28, "IHJCOALACON size mismatch");
static_assert(offsetof(IHJCOALACON, KBFGMAOBANF) == 0x0, "IHJCOALACON.KBFGMAOBANF offset mismatch");
static_assert(offsetof(IHJCOALACON, FIIGINAGCKL) == 0x1, "IHJCOALACON.FIIGINAGCKL offset mismatch");
static_assert(offsetof(IHJCOALACON, OOKBIOJGHAM) == 0x2, "IHJCOALACON.OOKBIOJGHAM offset mismatch");
static_assert(offsetof(IHJCOALACON, AKKAOBCMIPF) == 0x3, "IHJCOALACON.AKKAOBCMIPF offset mismatch");
static_assert(offsetof(IHJCOALACON, CDLNLEFLDJF) == 0x4, "IHJCOALACON.CDLNLEFLDJF offset mismatch");
static_assert(offsetof(IHJCOALACON, EBGCHEGLCOK) == 0x8, "IHJCOALACON.EBGCHEGLCOK offset mismatch");
static_assert(offsetof(IHJCOALACON, OOMOFODFCBH) == 0xC, "IHJCOALACON.OOMOFODFCBH offset mismatch");
static_assert(offsetof(IHJCOALACON, CINOHIMAPDC) == 0x10, "IHJCOALACON.CINOHIMAPDC offset mismatch");
static_assert(offsetof(IHJCOALACON, EEJAOGHGIOJ) == 0x18, "IHJCOALACON.EEJAOGHGIOJ offset mismatch");
static_assert(offsetof(IHJCOALACON, BIIHMECEPPO) == 0x1C, "IHJCOALACON.BIIHMECEPPO offset mismatch");
static_assert(offsetof(IHJCOALACON, GFJHOJHILEK) == 0x20, "IHJCOALACON.GFJHOJHILEK offset mismatch");
UNITYSDK_DIAG_POP
