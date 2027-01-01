#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameWorld_LevelCellSaver_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44126u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_radius = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameWorld_LevelCellSaver_TypeDefinitionIndex = 44126u;
#pragma pack(push, 1)
struct TimelineControlGameWorld_LevelCellSaver {
    ::System::Single radius; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameWorld_LevelCellSaver) == 0x4, "TimelineControlGameWorld_LevelCellSaver size mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelCellSaver, radius) == 0x0, "TimelineControlGameWorld_LevelCellSaver.radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
