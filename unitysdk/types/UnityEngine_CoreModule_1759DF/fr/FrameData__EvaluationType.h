#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Playables {
namespace offsets {
struct FrameData__EvaluationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4921u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FrameData__EvaluationType : ::System::Int32 {
    Evaluate = 0,
    Playback = 1,
};
static_assert(sizeof(FrameData__EvaluationType) == 0x4, "FrameData__EvaluationType enum size mismatch");
} // namespace UnityEngine::Playables
