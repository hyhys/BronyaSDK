#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GameSwitcherStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76052u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameSwitcherStatus : ::System::Int32 {
    Internal = 0,
    External = 1,
};
static_assert(sizeof(GameSwitcherStatus) == 0x4, "GameSwitcherStatus enum size mismatch");
} // namespace RPG::Client
