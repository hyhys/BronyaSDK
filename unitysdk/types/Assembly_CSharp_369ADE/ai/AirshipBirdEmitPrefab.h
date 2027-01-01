#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AirshipBirdEmitPrefab_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62220u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_airship = 0x0u;
    static constexpr ::std::size_t kField_weight = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipBirdEmitPrefab_TypeDefinitionIndex = 62220u;
#pragma pack(push, 1)
struct AirshipBirdEmitPrefab {
    ::RPG::Client::AirshipBird* airship; // 0x0
    ::System::Single weight; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipBirdEmitPrefab) == 0x10, "AirshipBirdEmitPrefab size mismatch");
static_assert(offsetof(AirshipBirdEmitPrefab, airship) == 0x0, "AirshipBirdEmitPrefab.airship offset mismatch");
static_assert(offsetof(AirshipBirdEmitPrefab, weight) == 0x8, "AirshipBirdEmitPrefab.weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
