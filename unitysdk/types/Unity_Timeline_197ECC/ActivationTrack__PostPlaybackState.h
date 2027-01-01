#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct ActivationTrack__PostPlaybackState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40355u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivationTrack__PostPlaybackState : ::System::Int32 {
    Active = 0,
    Inactive = 1,
    Revert = 2,
    LeaveAsIs = 3,
};
static_assert(sizeof(ActivationTrack__PostPlaybackState) == 0x4, "ActivationTrack__PostPlaybackState enum size mismatch");
} // namespace UnityEngine::Timeline
