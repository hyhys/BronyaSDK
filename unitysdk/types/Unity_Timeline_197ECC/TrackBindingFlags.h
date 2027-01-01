#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct TrackBindingFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40447u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrackBindingFlags : ::System::Int32 {
    None = 0,
    AllowCreateComponent = 1,
    All = 1,
};
static_assert(sizeof(TrackBindingFlags) == 0x4, "TrackBindingFlags enum size mismatch");
} // namespace UnityEngine::Timeline
