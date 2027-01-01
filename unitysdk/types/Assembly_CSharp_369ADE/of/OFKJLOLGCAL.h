#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimScreenTransferType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimCustomScreenTransferStyle.h"

namespace offsets {
struct OFKJLOLGCAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62989u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNBHLDFPJGB = 0x0u;
    static constexpr ::std::size_t kField_JFHAFOIGCLG = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFKJLOLGCAL_TypeDefinitionIndex = 62989u;
#pragma pack(push, 1)
struct OFKJLOLGCAL {
    ::RPG::Client::FiveDimScreenTransferType NNBHLDFPJGB; // 0x0
    ::RPG::GameCore::FiveDimCustomScreenTransferStyle JFHAFOIGCLG; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFKJLOLGCAL) == 0x8, "OFKJLOLGCAL size mismatch");
static_assert(offsetof(OFKJLOLGCAL, NNBHLDFPJGB) == 0x0, "OFKJLOLGCAL.NNBHLDFPJGB offset mismatch");
static_assert(offsetof(OFKJLOLGCAL, JFHAFOIGCLG) == 0x4, "OFKJLOLGCAL.JFHAFOIGCLG offset mismatch");
UNITYSDK_DIAG_POP
