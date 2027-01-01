#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AvatarIKGoal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5713u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarIKGoal : ::System::Int32 {
    LeftFoot = 0,
    RightFoot = 1,
    LeftHand = 2,
    RightHand = 3,
};
static_assert(sizeof(AvatarIKGoal) == 0x4, "AvatarIKGoal enum size mismatch");
} // namespace UnityEngine
