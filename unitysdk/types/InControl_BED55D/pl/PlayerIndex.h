#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XInputDotNetPure {
namespace offsets {
struct PlayerIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42423u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PlayerIndex : ::System::Int32 {
    One = 0,
    Two = 1,
    Three = 2,
    Four = 3,
};
static_assert(sizeof(PlayerIndex) == 0x4, "PlayerIndex enum size mismatch");
} // namespace XInputDotNetPure
