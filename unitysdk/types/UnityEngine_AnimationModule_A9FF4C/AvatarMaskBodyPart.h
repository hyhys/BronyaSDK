#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AvatarMaskBodyPart_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5742u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarMaskBodyPart : ::System::Int32 {
    Root = 0,
    Body = 1,
    Head = 2,
    LeftLeg = 3,
    RightLeg = 4,
    LeftArm = 5,
    RightArm = 6,
    LeftFingers = 7,
    RightFingers = 8,
    LeftFootIK = 9,
    RightFootIK = 10,
    LeftHandIK = 11,
    RightHandIK = 12,
    LastBodyPart = 13,
};
static_assert(sizeof(AvatarMaskBodyPart) == 0x4, "AvatarMaskBodyPart enum size mismatch");
} // namespace UnityEngine
