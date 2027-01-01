#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameCharacterMovementConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveSpeed = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameCharacterMovementConfig_TypeDefinitionIndex = 44114u;
#pragma pack(push, 1)
struct TimelineControlGameCharacterMovementConfig {
    ::System::Single MoveSpeed; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameCharacterMovementConfig) == 0x4, "TimelineControlGameCharacterMovementConfig size mismatch");
static_assert(offsetof(TimelineControlGameCharacterMovementConfig, MoveSpeed) == 0x0, "TimelineControlGameCharacterMovementConfig.MoveSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
