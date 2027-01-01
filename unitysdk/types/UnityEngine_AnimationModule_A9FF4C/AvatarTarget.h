#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AvatarTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5712u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarTarget : ::System::Int32 {
    Root = 0,
    Body = 1,
    LeftFoot = 2,
    RightFoot = 3,
    LeftHand = 4,
    RightHand = 5,
};
static_assert(sizeof(AvatarTarget) == 0x4, "AvatarTarget enum size mismatch");
} // namespace UnityEngine
