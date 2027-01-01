#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameLevelFloor.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameWorld_LevelCell_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44137u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Visible = 0x0u;
    static constexpr ::std::size_t kField_LocalPosition = 0x4u;
    static constexpr ::std::size_t kField_Floor = 0x10u;
    static constexpr ::std::size_t kField_Debug = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameWorld_LevelCell_TypeDefinitionIndex = 44137u;
#pragma pack(push, 1)
struct TimelineControlGameWorld_LevelCell {
    ::System::Boolean Visible; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector3Int LocalPosition; // 0x4
    ::RPG::Client::LittleGame::ETimelineControlGameLevelFloor Floor; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::HFGDHMDFFHL* Debug; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameWorld_LevelCell) == 0x20, "TimelineControlGameWorld_LevelCell size mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelCell, Visible) == 0x0, "TimelineControlGameWorld_LevelCell.Visible offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelCell, LocalPosition) == 0x4, "TimelineControlGameWorld_LevelCell.LocalPosition offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelCell, Floor) == 0x10, "TimelineControlGameWorld_LevelCell.Floor offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelCell, Debug) == 0x18, "TimelineControlGameWorld_LevelCell.Debug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
