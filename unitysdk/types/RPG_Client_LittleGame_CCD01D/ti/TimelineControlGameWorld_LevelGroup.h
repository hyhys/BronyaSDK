#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/et/ETimelineControlGameLevelRotation.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameWorld_LevelGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44138u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x0u;
    static constexpr ::std::size_t kField_Transform = 0x8u;
    static constexpr ::std::size_t kField_Origin = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x18u;
    static constexpr ::std::size_t kField_Position = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameWorld_LevelGroup_TypeDefinitionIndex = 44138u;
#pragma pack(push, 1)
struct TimelineControlGameWorld_LevelGroup {
    ::System::String* UniqueName; // 0x0
    ::UnityEngine::Transform* Transform; // 0x8
    ::UnityEngine::Transform* Origin; // 0x10
    ::RPG::Client::LittleGame::ETimelineControlGameLevelRotation Rotation; // 0x18
    ::UnityEngine::Vector3Int Position; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameWorld_LevelGroup) == 0x28, "TimelineControlGameWorld_LevelGroup size mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelGroup, UniqueName) == 0x0, "TimelineControlGameWorld_LevelGroup.UniqueName offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelGroup, Transform) == 0x8, "TimelineControlGameWorld_LevelGroup.Transform offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelGroup, Origin) == 0x10, "TimelineControlGameWorld_LevelGroup.Origin offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelGroup, Rotation) == 0x18, "TimelineControlGameWorld_LevelGroup.Rotation offset mismatch");
static_assert(offsetof(TimelineControlGameWorld_LevelGroup, Position) == 0x1C, "TimelineControlGameWorld_LevelGroup.Position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
