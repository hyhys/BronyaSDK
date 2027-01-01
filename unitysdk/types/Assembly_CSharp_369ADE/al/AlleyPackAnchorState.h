#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackAnchorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77474u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyPackAnchorState : ::System::Int32 {
    None = 0,
    Available = 1,
    Occupied = 2,
    Disable = 3,
    WaitingAttach = 4,
};
static_assert(sizeof(AlleyPackAnchorState) == 0x4, "AlleyPackAnchorState enum size mismatch");
} // namespace RPG::Client::ActivityAlley
