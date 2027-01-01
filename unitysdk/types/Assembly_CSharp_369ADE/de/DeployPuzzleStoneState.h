#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct DeployPuzzleStoneState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83176u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeployPuzzleStoneState : ::System::Int32 {
    Invalid = 0,
    AttachedToStone = 1,
    HoldingByPlayer = 2,
};
static_assert(sizeof(DeployPuzzleStoneState) == 0x4, "DeployPuzzleStoneState enum size mismatch");
} // namespace RPG::Client::Prop
