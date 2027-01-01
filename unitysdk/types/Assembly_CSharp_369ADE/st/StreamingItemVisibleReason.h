#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct StreamingItemVisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77296u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StreamingItemVisibleReason : ::System::Int32 {
    Scene = 0,
    Entity = 1,
    Puzzle = 2,
    TrainBuild = 3,
    Task = 4,
    Environment = 5,
    ItemEnable = 6,
    Override = 7,
};
static_assert(sizeof(StreamingItemVisibleReason) == 0x4, "StreamingItemVisibleReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
