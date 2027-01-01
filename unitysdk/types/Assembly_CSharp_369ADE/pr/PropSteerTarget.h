#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropSteerTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59735u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropSteerTarget : ::System::Int32 {
    Angle = 0,
    Target = 1,
    FollowTarget = 2,
    FollowTargetWithThreshold = 3,
};
static_assert(sizeof(PropSteerTarget) == 0x4, "PropSteerTarget enum size mismatch");
} // namespace RPG::GameCore
