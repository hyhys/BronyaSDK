#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameCharacterVisionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44116u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VisionAngle = 0x0u;
    static constexpr ::std::size_t kField_VisionLength = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameCharacterVisionConfig_TypeDefinitionIndex = 44116u;
#pragma pack(push, 1)
struct TimelineControlGameCharacterVisionConfig {
    ::System::Single VisionAngle; // 0x0
    ::System::Single VisionLength; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameCharacterVisionConfig) == 0x8, "TimelineControlGameCharacterVisionConfig size mismatch");
static_assert(offsetof(TimelineControlGameCharacterVisionConfig, VisionAngle) == 0x0, "TimelineControlGameCharacterVisionConfig.VisionAngle offset mismatch");
static_assert(offsetof(TimelineControlGameCharacterVisionConfig, VisionLength) == 0x4, "TimelineControlGameCharacterVisionConfig.VisionLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
