#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct RoomTransitionBlockReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44839u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RoomTransitionBlockReason : ::System::Int32 {
    None = 0,
    Rotating = 1,
    Reverting = 2,
    CameraCurve = 4,
    AutoRotating = 8,
    TransitionInProgress = 16,
    TwoDBrickRebinding = 32,
};
static_assert(sizeof(RoomTransitionBlockReason) == 0x4, "RoomTransitionBlockReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FourRotateVoxel
