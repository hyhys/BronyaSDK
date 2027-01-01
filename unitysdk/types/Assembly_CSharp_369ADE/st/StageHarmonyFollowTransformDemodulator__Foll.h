#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct StageHarmonyFollowTransformDemodulator__FollowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49407u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageHarmonyFollowTransformDemodulator__FollowType : ::System::Int32 {
    Custom = 0,
    MainCamera = 1,
};
static_assert(sizeof(StageHarmonyFollowTransformDemodulator__FollowType) == 0x4, "StageHarmonyFollowTransformDemodulator__FollowType enum size mismatch");
