#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct BlockVisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77276u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockVisibleReason : ::System::Int32 {
    Default = 0,
    Hide = 1,
    NotLoad = 2,
    Area = 3,
    Task = 4,
    Region = 5,
    Performance = 6,
    TrainParty = 7,
    GamePlay = 8,
    BattleArea = 9,
    MainCameraHidden = 10,
    Focus = 11,
    RegionForceHide = 12,
    Max = 13,
};
static_assert(sizeof(BlockVisibleReason) == 0x4, "BlockVisibleReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
