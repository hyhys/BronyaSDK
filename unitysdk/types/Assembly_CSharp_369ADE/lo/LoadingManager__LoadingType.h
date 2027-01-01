#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoadingManager__LoadingType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadingManager__LoadingType : ::System::Int32 {
    None = 0,
    LoadMap = 1,
    MazeToBattle = 2,
    BattleToMaze = 3,
    DesignDataLoad = 4,
    DesignDataUpdate = 5,
    BattleToBattle = 6,
    EnterPerformance = 7,
    LeavePerformance = 8,
};
static_assert(sizeof(LoadingManager__LoadingType) == 0x4, "LoadingManager__LoadingType enum size mismatch");
} // namespace RPG::Client
