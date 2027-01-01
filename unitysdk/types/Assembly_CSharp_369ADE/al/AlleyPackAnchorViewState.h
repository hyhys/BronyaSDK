#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackAnchorViewState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77475u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyPackAnchorViewState : ::System::Int32 {
    Idle = 0,
    Appear = 1,
    Disappear = 2,
    Match = 3,
    Mismatch = 4,
    Select = 5,
    UnSelect = 6,
};
static_assert(sizeof(AlleyPackAnchorViewState) == 0x4, "AlleyPackAnchorViewState enum size mismatch");
} // namespace RPG::Client::ActivityAlley
