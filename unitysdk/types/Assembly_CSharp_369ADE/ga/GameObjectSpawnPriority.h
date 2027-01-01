#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GameObjectSpawnPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameObjectSpawnPriority : ::System::Int32 {
    Immediately = 0,
    High = 1,
    Default = 2,
    Low = 3,
    Count = 4,
};
static_assert(sizeof(GameObjectSpawnPriority) == 0x4, "GameObjectSpawnPriority enum size mismatch");
} // namespace RPG::Client
