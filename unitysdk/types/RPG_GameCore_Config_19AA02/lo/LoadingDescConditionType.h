#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LoadingDescConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14502u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadingDescConditionType : ::System::Int32 {
    None = 0,
    MainMissionTaken = 1,
    MainMissionFinish = 2,
    GameMode = 3,
    EntranceID = 4,
    StoryLineID = 5,
};
static_assert(sizeof(LoadingDescConditionType) == 0x4, "LoadingDescConditionType enum size mismatch");
} // namespace RPG::GameCore
