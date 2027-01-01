#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct CustomerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45413u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CustomerState : ::System::Int32 {
    Spawning = 0,
    Ordering = 1,
    Waiting = 2,
    OrderCompleted = 3,
    ServiceCompleted = 4,
    Timeout = 5,
    Leaving = 6,
    Gone = 7,
};
static_assert(sizeof(CustomerState) == 0x4, "CustomerState enum size mismatch");
} // namespace RPG::Client::LittleGame::ComicDessert
