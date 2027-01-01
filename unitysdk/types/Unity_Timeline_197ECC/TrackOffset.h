#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct TrackOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40365u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrackOffset : ::System::Int32 {
    ApplyTransformOffsets = 0,
    ApplySceneOffsets = 1,
    Auto = 2,
};
static_assert(sizeof(TrackOffset) == 0x4, "TrackOffset enum size mismatch");
} // namespace UnityEngine::Timeline
