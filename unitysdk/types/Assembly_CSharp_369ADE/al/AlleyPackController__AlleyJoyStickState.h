#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackController__AlleyJoyStickState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77471u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyPackController__AlleyJoyStickState : ::System::Int32 {
    None = 0,
    UINavigation = 1,
    GoodOperation = 2,
    CursorSelection = 3,
};
static_assert(sizeof(AlleyPackController__AlleyJoyStickState) == 0x4, "AlleyPackController__AlleyJoyStickState enum size mismatch");
} // namespace RPG::Client::ActivityAlley
