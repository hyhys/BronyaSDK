#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AirshipCarEmitPrefab_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62232u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_airship = 0x0u;
    static constexpr ::std::size_t kField_weight = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipCarEmitPrefab_TypeDefinitionIndex = 62232u;
#pragma pack(push, 1)
struct AirshipCarEmitPrefab {
    ::RPG::Client::AirshipCar* airship; // 0x0
    ::System::Single weight; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipCarEmitPrefab) == 0x10, "AirshipCarEmitPrefab size mismatch");
static_assert(offsetof(AirshipCarEmitPrefab, airship) == 0x0, "AirshipCarEmitPrefab.airship offset mismatch");
static_assert(offsetof(AirshipCarEmitPrefab, weight) == 0x8, "AirshipCarEmitPrefab.weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
