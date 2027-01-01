#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnimatorUROShiftBucket_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5722u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatorUROShiftBucket : ::System::Int32 {
    ShiftBucket0 = 0,
    ShiftBucket1 = 1,
    ShiftBucket2 = 2,
    ShiftBucket3 = 3,
    ShiftBucket4 = 4,
    ShiftBucket5 = 5,
    ShiftBucketCount = 6,
};
static_assert(sizeof(AnimatorUROShiftBucket) == 0x4, "AnimatorUROShiftBucket enum size mismatch");
} // namespace UnityEngine
