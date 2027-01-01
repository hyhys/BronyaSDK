#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct FastDeliverPuzzleStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83220u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FastDeliverPuzzleStep : ::System::Int32 {
    AimStep = 0,
    RotateStep = 1,
    RotatePreFinishStep = 2,
    FinalDollyZoom = 3,
    ImmediateDeliver = 4,
};
static_assert(sizeof(FastDeliverPuzzleStep) == 0x4, "FastDeliverPuzzleStep enum size mismatch");
} // namespace RPG::Client::Prop
