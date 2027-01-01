#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ClockParkGameStateEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64060u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkGameStateEnum : ::System::Int32 {
    None = 0,
    SelectStartChapter = 1,
    Story = 2,
    RandomEvent = 3,
    BranchSelect = 4,
    MovieGame = 5,
    SlotMachine = 6,
    Check = 7,
};
static_assert(sizeof(ClockParkGameStateEnum) == 0x4, "ClockParkGameStateEnum enum size mismatch");
} // namespace RPG::Client
