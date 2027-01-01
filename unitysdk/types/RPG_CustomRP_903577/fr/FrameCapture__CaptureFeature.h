#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct FrameCapture__CaptureFeature_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39201u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FrameCapture__CaptureFeature : ::System::Int32 {
    None = 0,
    NoPP = 1,
    NoTAA = 2,
    Immediate = 4,
    ClearStencil = 8,
    FP16Backbuffer = 16,
    ToneMappingAfterCapture = 32,
    LastFrame = 64,
};
static_assert(sizeof(FrameCapture__CaptureFeature) == 0x4, "FrameCapture__CaptureFeature enum size mismatch");
} // namespace RPG::CustomRP
