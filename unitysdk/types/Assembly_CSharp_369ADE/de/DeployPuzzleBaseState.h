#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DeployPuzzleBaseState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83158u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeployPuzzleBaseState : ::System::Int32 {
    Disabled = 0,
    Placed = 1,
    Wait = 2,
    Swap = 3,
};
static_assert(sizeof(DeployPuzzleBaseState) == 0x4, "DeployPuzzleBaseState enum size mismatch");
} // namespace RPG::Client::Prop
