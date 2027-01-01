#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameWorld_LevelCellTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44128u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_radius = 0x0u;
    static constexpr ::std::size_t kField_protectTime = 0x4u;
    static constexpr ::std::size_t kField_attachGroup = 0x8u;
    static constexpr ::std::size_t kField_attachTrigger = 0x10u;
    static constexpr ::std::size_t kField_repeated = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameWorld_LevelCellTrigger_TypeDefinitionIndex = 44128u;
#pragma pack(push, 1)
struct TimelineControlGameWorld_LevelCellTrigger {
    ::System::Single radius; // 0x0
    ::System::Single protectTime; // 0x4
    ::System::String* attachGroup; // 0x8
    ::System::String* attachTrigger; // 0x10
    ::System::Boolean repeated; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameWorld_LevelCellTrigger) == 0x20, "TimelineControlGameWorld_LevelCellTrigger size mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelCellTrigger, radius) == 0x0, "TimelineControlGameWorld_LevelCellTrigger.radius offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelCellTrigger, protectTime) == 0x4, "TimelineControlGameWorld_LevelCellTrigger.protectTime offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelCellTrigger, attachGroup) == 0x8, "TimelineControlGameWorld_LevelCellTrigger.attachGroup offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelCellTrigger, attachTrigger) == 0x10, "TimelineControlGameWorld_LevelCellTrigger.attachTrigger offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelCellTrigger, repeated) == 0x18, "TimelineControlGameWorld_LevelCellTrigger.repeated offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
