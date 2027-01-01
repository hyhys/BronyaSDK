#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DMGDLANJGMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75527u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHBEOFEKHPM = 0x0u;
    static constexpr ::std::size_t kField_CMNABDAIONC = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMGDLANJGMI_TypeDefinitionIndex = 75527u;
#pragma pack(push, 1)
struct DMGDLANJGMI {
    ::System::UInt32 GHBEOFEKHPM; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::GameEntity* CMNABDAIONC; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMGDLANJGMI) == 0x10, "DMGDLANJGMI size mismatch");
static_assert(offsetof(DMGDLANJGMI, GHBEOFEKHPM) == 0x0, "DMGDLANJGMI.GHBEOFEKHPM offset mismatch");
static_assert(offsetof(DMGDLANJGMI, CMNABDAIONC) == 0x8, "DMGDLANJGMI.CMNABDAIONC offset mismatch");
UNITYSDK_DIAG_POP
