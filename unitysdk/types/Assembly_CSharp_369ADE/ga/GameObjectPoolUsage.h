#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GameObjectPoolUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61805u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameObjectPoolUsage : ::System::Int32 {
    Default = 0,
    Effect = 1,
    Model = 2,
    UI = 3,
    Streaming = 4,
    Puzzle = 5,
    Count = 6,
};
static_assert(sizeof(GameObjectPoolUsage) == 0x4, "GameObjectPoolUsage enum size mismatch");
} // namespace RPG::Client
