#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct BlockHideReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77288u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockHideReason : ::System::Int32 {
    GamePlayLogic = 0,
    Volume = 1,
    LightVolume = 2,
    Area = 3,
    Region = 4,
    Island = 5,
    FilterVolume = 6,
    Max = 7,
};
static_assert(sizeof(BlockHideReason) == 0x4, "BlockHideReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
