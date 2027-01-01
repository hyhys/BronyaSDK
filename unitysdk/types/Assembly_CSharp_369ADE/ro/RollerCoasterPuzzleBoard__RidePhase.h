#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct RollerCoasterPuzzleBoard__RidePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83468u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RollerCoasterPuzzleBoard__RidePhase : ::System::Int32 {
    Idle = 0,
    Boarding = 1,
    Transition = 2,
    Riding = 3,
    Exiting = 4,
    Finished = 5,
};
static_assert(sizeof(RollerCoasterPuzzleBoard__RidePhase) == 0x4, "RollerCoasterPuzzleBoard__RidePhase enum size mismatch");
} // namespace RPG::Client::Prop
