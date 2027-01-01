#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectConfig.h"

namespace RPG::Client::RoadRash {
namespace offsets {
struct RoadRashObstacleImpactVisualOverrideConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79449u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttackerEffectConfig = 0x0u;
    static constexpr ::std::size_t kField_VisualEffectDuration = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashObstacleImpactVisualOverrideConfig_TypeDefinitionIndex = 79449u;
#pragma pack(push, 1)
struct RoadRashObstacleImpactVisualOverrideConfig {
    ::RPG::Client::RoadRash::MonoEffectConfig AttackerEffectConfig; // 0x0
    ::System::Single VisualEffectDuration; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashObstacleImpactVisualOverrideConfig) == 0x38, "RoadRashObstacleImpactVisualOverrideConfig size mismatch");
static_assert(offsetof(RoadRashObstacleImpactVisualOverrideConfig, AttackerEffectConfig) == 0x0, "RoadRashObstacleImpactVisualOverrideConfig.AttackerEffectConfig offset mismatch");
static_assert(offsetof(RoadRashObstacleImpactVisualOverrideConfig, VisualEffectDuration) == 0x30, "RoadRashObstacleImpactVisualOverrideConfig.VisualEffectDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
