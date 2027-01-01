#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct MonopolySwitchState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44177u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolySwitchState : ::System::Int32 {
    None = 0,
    WaitForSwitch = 1,
    Switching = 2,
    Switched = 3,
};
static_assert(sizeof(MonopolySwitchState) == 0x4, "MonopolySwitchState enum size mismatch");
} // namespace RPG::Client::LittleGame
