#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct FramePassCapturer__CaptureTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39210u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FramePassCapturer__CaptureTarget : ::System::Int32 {
    OnlyParam = 0,
    ReflectionProbePass = 1,
    AmbientTexPass = 2,
};
static_assert(sizeof(FramePassCapturer__CaptureTarget) == 0x4, "FramePassCapturer__CaptureTarget enum size mismatch");
} // namespace RPG::CustomRP
