#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionDelayIconState.h"

namespace offsets {
struct IMNCCIHFGLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59657u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x0u;
    static constexpr ::std::size_t kField_COICNBKAKNE = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMNCCIHFGLD_TypeDefinitionIndex = 59657u;
#pragma pack(push, 1)
struct IMNCCIHFGLD {
    ::System::String* OLOIFNNLKJP; // 0x0
    ::RPG::GameCore::ActionDelayIconState COICNBKAKNE; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMNCCIHFGLD) == 0x10, "IMNCCIHFGLD size mismatch");
static_assert(offsetof(IMNCCIHFGLD, OLOIFNNLKJP) == 0x0, "IMNCCIHFGLD.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(IMNCCIHFGLD, COICNBKAKNE) == 0x8, "IMNCCIHFGLD.COICNBKAKNE offset mismatch");
UNITYSDK_DIAG_POP
