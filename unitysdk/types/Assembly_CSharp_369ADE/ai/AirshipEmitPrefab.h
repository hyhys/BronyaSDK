#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AirshipEmitPrefab_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_airship = 0x0u;
    static constexpr ::std::size_t kField_weight = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipEmitPrefab_TypeDefinitionIndex = 62208u;
#pragma pack(push, 1)
struct AirshipEmitPrefab {
    ::RPG::Client::Airship* airship; // 0x0
    ::System::Single weight; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipEmitPrefab) == 0x10, "AirshipEmitPrefab size mismatch");
static_assert(offsetof(AirshipEmitPrefab, airship) == 0x0, "AirshipEmitPrefab.airship offset mismatch");
static_assert(offsetof(AirshipEmitPrefab, weight) == 0x8, "AirshipEmitPrefab.weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
