#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct TimelineAsset__Versions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40378u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimelineAsset__Versions : ::System::Int32 {
    Initial = 0,
};
static_assert(sizeof(TimelineAsset__Versions) == 0x4, "TimelineAsset__Versions enum size mismatch");
} // namespace UnityEngine::Timeline
