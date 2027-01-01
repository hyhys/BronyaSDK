#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct CustomerTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81425u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomerTrigger : ::System::Int32 {
    Arrived = 0,
    OrderReady = 1,
    OrderCompleted = 2,
    ServiceCompleted = 3,
    Timeout = 4,
    ScriptedLeave = 5,
    Left = 6,
};
static_assert(sizeof(CustomerTrigger) == 0x4, "CustomerTrigger enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
