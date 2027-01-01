#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct RoomTransitionPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44838u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RoomTransitionPhase : ::System::Int32 {
    None = 0,
    RequestPending = 1,
    CheckBlockers = 2,
    AcquireLocks = 3,
    PlayExitAnimation = 4,
    ApplyUIMask = 5,
    Teleport = 6,
    SwitchVisibility = 7,
    SwitchEnvironment = 8,
    SwitchBGM = 9,
    PlayEnterAnimation = 10,
    RemoveUIMask = 11,
    ReleaseLocks = 12,
    Complete = 13,
    Aborted = 14,
};
static_assert(sizeof(RoomTransitionPhase) == 0x4, "RoomTransitionPhase enum size mismatch");
} // namespace RPG::Client::LittleGame::FourRotateVoxel
