#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ResidentActivityState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64361u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ResidentActivityState : ::System::Int32 {
    None = 0,
    Hide = 1,
    Locked = 2,
    PreConditionNotMet = 3,
    Available = 4,
    Guide = 5,
    InProgress = 6,
    Finished = 7,
};
static_assert(sizeof(ResidentActivityState) == 0x4, "ResidentActivityState enum size mismatch");
} // namespace RPG::Client
