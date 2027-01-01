#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TimelineControlGameWorld_Level_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44139u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Groups = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGameWorld_Level_TypeDefinitionIndex = 44139u;
#pragma pack(push, 1)
struct TimelineControlGameWorld_Level {
    ::Il2CppArray<::RPG::Client::LittleGame::TimelineControlGameWorld_LevelGroup>* Groups; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGameWorld_Level) == 0x8, "TimelineControlGameWorld_Level size mismatch");
static_assert(offsetof(TimelineControlGameWorld_Level, Groups) == 0x0, "TimelineControlGameWorld_Level.Groups offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
