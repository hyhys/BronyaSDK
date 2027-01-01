#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ILPJNILHLGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77278u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKPMJOCEKBC = 0x0u;
    static constexpr ::std::size_t kField_FEMFCJCKOKC = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILPJNILHLGC_TypeDefinitionIndex = 77278u;
#pragma pack(push, 1)
struct ILPJNILHLGC {
    ::KLEFGGIHGMI* OKPMJOCEKBC; // 0x0
    ::std::uint8_t FEMFCJCKOKC[0x4]; // 0x8 (opaque: RPG.Client.BitFlag<RPG.Client.OpenWorld.StreamingBlockStatusChangeFlag>)
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILPJNILHLGC) == 0x10, "ILPJNILHLGC size mismatch");
static_assert(offsetof(ILPJNILHLGC, OKPMJOCEKBC) == 0x0, "ILPJNILHLGC.OKPMJOCEKBC offset mismatch");
static_assert(offsetof(ILPJNILHLGC, FEMFCJCKOKC) == 0x8, "ILPJNILHLGC.FEMFCJCKOKC offset mismatch");
UNITYSDK_DIAG_POP
