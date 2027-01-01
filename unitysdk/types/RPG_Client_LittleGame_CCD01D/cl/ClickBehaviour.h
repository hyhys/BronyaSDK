#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ClickBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45396u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClickBehaviour : ::System::Int32 {
    None = 0,
    Produce = 1,
    Refill = 2,
    ModeSwitch = 3,
    ServeDish = 4,
    OpenLidEmit = 5,
};
static_assert(sizeof(ClickBehaviour) == 0x4, "ClickBehaviour enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
