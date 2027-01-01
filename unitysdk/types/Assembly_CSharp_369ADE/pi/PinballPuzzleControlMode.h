#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PinballPuzzleControlMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83410u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PinballPuzzleControlMode : ::System::Int32 {
    None = 0,
    PrepareStart = 1,
    WaitForOrder = 2,
    WaitForLaunch = 3,
    LaunchEndPrepareExit = 4,
    UIClosePrepareExit = 5,
    Launch = 6,
};
static_assert(sizeof(PinballPuzzleControlMode) == 0x4, "PinballPuzzleControlMode enum size mismatch");
} // namespace RPG::Client::Prop
