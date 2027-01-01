#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ClockParkRoundType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11505u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkRoundType : ::System::Int32 {
    Normal = 0,
    Battle = 1,
    MovieGame = 2,
    HanuShooting = 3,
    SlotMachine = 4,
    BranchSelect = 5,
};
static_assert(sizeof(ClockParkRoundType) == 0x4, "ClockParkRoundType enum size mismatch");
} // namespace RPG::GameCore
