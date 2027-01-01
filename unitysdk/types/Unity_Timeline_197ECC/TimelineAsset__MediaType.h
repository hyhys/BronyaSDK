#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineAsset__MediaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40380u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimelineAsset__MediaType : ::System::Int32 {
    Animation = 0,
    Audio = 1,
    Texture = 2,
    Video = 2,
    Script = 3,
    Hybrid = 4,
    Group = 5,
};
static_assert(sizeof(TimelineAsset__MediaType) == 0x4, "TimelineAsset__MediaType enum size mismatch");
} // namespace UnityEngine::Timeline
