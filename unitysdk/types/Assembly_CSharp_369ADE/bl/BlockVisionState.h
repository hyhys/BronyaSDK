#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct BlockVisionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77287u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BlockVisionState : ::System::Int32 {
    Init = 0,
    InVision = 1,
    TransitionInVision = 2,
    OutVision = 3,
    LeaveOutVision = 4,
    Hide = 5,
    PreFocus = 6,
    Focus = 7,
};
static_assert(sizeof(BlockVisionState) == 0x4, "BlockVisionState enum size mismatch");
} // namespace RPG::Client::OpenWorld
