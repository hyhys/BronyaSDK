#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChimeraSettleCommandType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66078u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraSettleCommandType : ::System::Int32 {
    Default = 0,
    Arrangement = 1,
    EndlessHint = 2,
    Entrance = 3,
    Evaluation = 4,
    Goal = 5,
    Maze = 6,
};
static_assert(sizeof(ChimeraSettleCommandType) == 0x4, "ChimeraSettleCommandType enum size mismatch");
} // namespace RPG::Client
