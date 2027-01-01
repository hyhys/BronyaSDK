#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooDragPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87854u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooDragPhase : ::System::Int32 {
    Idle = 0,
    Dragging = 1,
    Previewing = 2,
};
static_assert(sizeof(BangbooDragPhase) == 0x4, "BangbooDragPhase enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
