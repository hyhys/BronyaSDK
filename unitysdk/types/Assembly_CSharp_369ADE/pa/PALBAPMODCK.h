#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimScreenTransferType.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fi/FiveDimExitType.h"

namespace offsets {
struct PALBAPMODCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62975u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBFGMAOBANF = 0x0u;
    static constexpr ::std::size_t kField_OOKBIOJGHAM = 0x1u;
    static constexpr ::std::size_t kField_CDLNLEFLDJF = 0x2u;
    static constexpr ::std::size_t kField_EBGCHEGLCOK = 0x4u;
    static constexpr ::std::size_t kField_NKNNIDKJKOJ = 0x8u;
    static constexpr ::std::size_t kField_BIIHMECEPPO = 0x10u;
    static constexpr ::std::size_t kField_GFJHOJHILEK = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PALBAPMODCK_TypeDefinitionIndex = 62975u;
#pragma pack(push, 1)
struct PALBAPMODCK {
    ::System::Boolean KBFGMAOBANF; // 0x0
    ::System::Boolean OOKBIOJGHAM; // 0x1
    ::System::Boolean CDLNLEFLDJF; // 0x2
    ::std::uint8_t _pad_0x3[0x1];
    ::RPG::Client::FiveDimScreenTransferType EBGCHEGLCOK; // 0x4
    ::System::Action* NKNNIDKJKOJ; // 0x8
    ::RPG::Client::LittleGame::FiveDim::FiveDimExitType BIIHMECEPPO; // 0x10
    ::System::UInt32 GFJHOJHILEK; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PALBAPMODCK) == 0x18, "PALBAPMODCK size mismatch");
static_assert(offsetof(PALBAPMODCK, KBFGMAOBANF) == 0x0, "PALBAPMODCK.KBFGMAOBANF offset mismatch");
static_assert(offsetof(PALBAPMODCK, OOKBIOJGHAM) == 0x1, "PALBAPMODCK.OOKBIOJGHAM offset mismatch");
static_assert(offsetof(PALBAPMODCK, CDLNLEFLDJF) == 0x2, "PALBAPMODCK.CDLNLEFLDJF offset mismatch");
static_assert(offsetof(PALBAPMODCK, EBGCHEGLCOK) == 0x4, "PALBAPMODCK.EBGCHEGLCOK offset mismatch");
static_assert(offsetof(PALBAPMODCK, NKNNIDKJKOJ) == 0x8, "PALBAPMODCK.NKNNIDKJKOJ offset mismatch");
static_assert(offsetof(PALBAPMODCK, BIIHMECEPPO) == 0x10, "PALBAPMODCK.BIIHMECEPPO offset mismatch");
static_assert(offsetof(PALBAPMODCK, GFJHOJHILEK) == 0x14, "PALBAPMODCK.GFJHOJHILEK offset mismatch");
UNITYSDK_DIAG_POP
