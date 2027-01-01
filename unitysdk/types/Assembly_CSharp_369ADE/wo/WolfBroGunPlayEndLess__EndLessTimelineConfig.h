#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayEndLess__EndLessTimelineConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71892u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_weight = 0x0u;
    static constexpr ::std::size_t kField_config = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayEndLess__EndLessTimelineConfig_TypeDefinitionIndex = 71892u;
#pragma pack(push, 1)
struct WolfBroGunPlayEndLess__EndLessTimelineConfig {
    ::System::Single weight; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::WolfBroGunPlayRoadMapConfig* config; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayEndLess__EndLessTimelineConfig) == 0x10, "WolfBroGunPlayEndLess__EndLessTimelineConfig size mismatch");
static_assert(offsetof(WolfBroGunPlayEndLess__EndLessTimelineConfig, weight) == 0x0, "WolfBroGunPlayEndLess__EndLessTimelineConfig.weight offset mismatch");
static_assert(offsetof(WolfBroGunPlayEndLess__EndLessTimelineConfig, config) == 0x8, "WolfBroGunPlayEndLess__EndLessTimelineConfig.config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
