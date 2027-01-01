#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelGroupMissionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17962u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelGroupMissionType : ::System::Int32 {
    MainMission = 0,
    SubMission = 1,
};
static_assert(sizeof(LevelGroupMissionType) == 0x4, "LevelGroupMissionType enum size mismatch");
} // namespace RPG::GameCore
