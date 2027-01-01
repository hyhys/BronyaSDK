#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::BangbooVsChenling {
namespace offsets {
struct BangbooVsChenlingCardUsageReservationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82715u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingCardUsageReservationState : ::System::Int32 {
    Active = 0,
    Committed = 1,
    Cancelled = 2,
};
static_assert(sizeof(BangbooVsChenlingCardUsageReservationState) == 0x4, "BangbooVsChenlingCardUsageReservationState enum size mismatch");
} // namespace RPG::Client::LittleGame::BangbooVsChenling
