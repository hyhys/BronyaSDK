#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCyclePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87159u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class B51RacingCyclePhase : ::System::Int32 {
    InProgress = 0,
    Settled = 1,
};
static_assert(sizeof(B51RacingCyclePhase) == 0x4, "B51RacingCyclePhase enum size mismatch");
} // namespace RPG::Client::B51Racing
