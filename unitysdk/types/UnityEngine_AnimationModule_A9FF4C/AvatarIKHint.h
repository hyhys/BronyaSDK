#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AvatarIKHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5714u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarIKHint : ::System::Int32 {
    LeftKnee = 0,
    RightKnee = 1,
    LeftElbow = 2,
    RightElbow = 3,
};
static_assert(sizeof(AvatarIKHint) == 0x4, "AvatarIKHint enum size mismatch");
} // namespace UnityEngine
