#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Playables {
namespace offsets {
struct FrameData__Flags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4920u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FrameData__Flags : ::System::Int32 {
    Evaluate = 1,
    SeekOccured = 2,
    Loop = 4,
    Hold = 8,
    EffectivePlayStateDelayed = 16,
    EffectivePlayStatePlaying = 32,
};
static_assert(sizeof(FrameData__Flags) == 0x4, "FrameData__Flags enum size mismatch");
} // namespace UnityEngine::Playables
