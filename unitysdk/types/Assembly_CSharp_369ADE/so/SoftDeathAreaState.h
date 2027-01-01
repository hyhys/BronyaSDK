#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SoftDeathAreaState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60002u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SoftDeathAreaState : ::System::Int32 {
    None = 0,
    Decelerating = 1,
    Accelerating = 2,
};
static_assert(sizeof(SoftDeathAreaState) == 0x4, "SoftDeathAreaState enum size mismatch");
} // namespace RPG::GameCore
