#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenGameStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79103u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityHipplenGameStateType : ::System::Int32 {
    None = 0,
    Arrange = 1,
    Incident = 2,
    Interact = 3,
    MiniGame = 4,
    Performance = 5,
    GetTrait = 6,
    Trial = 7,
    SettleAgenda = 8,
    SettleTrial = 9,
    Ending = 10,
};
static_assert(sizeof(ActivityHipplenGameStateType) == 0x4, "ActivityHipplenGameStateType enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
