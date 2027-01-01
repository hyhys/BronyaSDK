#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OCHDFAMDPDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62570u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHHHLECAJNK = 0x0u;
    static constexpr ::std::size_t kField_IIPDCIMHGGH = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCHDFAMDPDM_TypeDefinitionIndex = 62570u;
#pragma pack(push, 1)
struct OCHDFAMDPDM {
    ::System::Single PHHHLECAJNK; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::GameEntity* IIPDCIMHGGH; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCHDFAMDPDM) == 0x10, "OCHDFAMDPDM size mismatch");
static_assert(offsetof(OCHDFAMDPDM, PHHHLECAJNK) == 0x0, "OCHDFAMDPDM.PHHHLECAJNK offset mismatch");
static_assert(offsetof(OCHDFAMDPDM, IIPDCIMHGGH) == 0x8, "OCHDFAMDPDM.IIPDCIMHGGH offset mismatch");
UNITYSDK_DIAG_POP
