#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct FrameCaptureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39204u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FrameCaptureType : ::System::Int32 {
    CaptureFrame = 0,
    CaptureBoundary = 1,
    CaptureBoundaryEx = 2,
};
static_assert(sizeof(FrameCaptureType) == 0x4, "FrameCaptureType enum size mismatch");
} // namespace RPG::CustomRP
