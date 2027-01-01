#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameWorld_LevelCellDrop_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44124u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DropRadius = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameWorld_LevelCellDrop_TypeDefinitionIndex = 44124u;
#pragma pack(push, 1)
struct TimelineControlGameWorld_LevelCellDrop {
    ::System::Single DropRadius; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameWorld_LevelCellDrop) == 0x4, "TimelineControlGameWorld_LevelCellDrop size mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelCellDrop, DropRadius) == 0x0, "TimelineControlGameWorld_LevelCellDrop.DropRadius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
