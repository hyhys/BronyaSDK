#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GameRefLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67485u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GameRefLevel : ::System::Int32 {
    Advanced = 0,
    Newbie = 1,
    Expert = 2,
    All = 3,
};
static_assert(sizeof(GameRefLevel) == 0x4, "GameRefLevel enum size mismatch");
} // namespace RPG::Client
