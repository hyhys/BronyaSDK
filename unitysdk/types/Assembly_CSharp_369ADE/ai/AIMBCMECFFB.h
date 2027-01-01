#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ve/VersusBarQuestStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

namespace offsets {
struct AIMBCMECFFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57912u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFEPLIHOFLA = 0x0u;
    static constexpr ::std::size_t kField_CFILBELOBAL = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIMBCMECFFB_TypeDefinitionIndex = 57912u;
#pragma pack(push, 1)
struct AIMBCMECFFB {
    ::RPG::GameCore::VersusBarQuestStatus FFEPLIHOFLA; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::TextID CFILBELOBAL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIMBCMECFFB) == 0x18, "AIMBCMECFFB size mismatch");
static_assert(offsetof(AIMBCMECFFB, FFEPLIHOFLA) == 0x0, "AIMBCMECFFB.FFEPLIHOFLA offset mismatch");
static_assert(offsetof(AIMBCMECFFB, CFILBELOBAL) == 0x8, "AIMBCMECFFB.CFILBELOBAL offset mismatch");
UNITYSDK_DIAG_POP
