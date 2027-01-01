#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityAlley {
namespace offsets {
struct AlleyPackComponent__AlleyPackDragColorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77480u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlleyPackComponent__AlleyPackDragColorState : ::System::Int32 {
    Default = 0,
    Red = 1,
    Green = 2,
};
static_assert(sizeof(AlleyPackComponent__AlleyPackDragColorState) == 0x4, "AlleyPackComponent__AlleyPackDragColorState enum size mismatch");
} // namespace RPG::Client::ActivityAlley
