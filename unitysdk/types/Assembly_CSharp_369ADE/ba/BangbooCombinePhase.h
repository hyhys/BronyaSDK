#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooCombinePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87855u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooCombinePhase : ::System::Int32 {
    Idle = 0,
    Dragging = 1,
    Previewing = 2,
};
static_assert(sizeof(BangbooCombinePhase) == 0x4, "BangbooCombinePhase enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
