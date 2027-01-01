#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Airship__AirshipChildConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62205u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_distance = 0x0u;
    static constexpr ::std::size_t kField_prefab = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Airship__AirshipChildConfig_TypeDefinitionIndex = 62205u;
#pragma pack(push, 1)
struct Airship__AirshipChildConfig {
    ::System::Single distance; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::Airship* prefab; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Airship__AirshipChildConfig) == 0x10, "Airship__AirshipChildConfig size mismatch");
static_assert(offsetof(Airship__AirshipChildConfig, distance) == 0x0, "Airship__AirshipChildConfig.distance offset mismatch");
static_assert(offsetof(Airship__AirshipChildConfig, prefab) == 0x8, "Airship__AirshipChildConfig.prefab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
