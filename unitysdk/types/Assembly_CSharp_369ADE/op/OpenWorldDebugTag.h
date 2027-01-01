#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct OpenWorldDebugTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77135u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpenWorldDebugTag : ::System::Int32 {
    Default = 0,
    Block = 1,
    Stage = 2,
    Region = 4,
    StreamingItem = 8,
    Layer = 16,
    Tick = 32,
    TAMonoTick = 64,
    Fading = 128,
    BattleArea = 256,
    Performance = 512,
};
static_assert(sizeof(OpenWorldDebugTag) == 0x4, "OpenWorldDebugTag enum size mismatch");
} // namespace RPG::Client::OpenWorld
