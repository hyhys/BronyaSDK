#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct FrameCapture__CaptureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39200u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FrameCapture__CaptureType : ::System::Int32 {
    Invalid = 0,
    Game = 1,
    Game_UI = 2,
};
static_assert(sizeof(FrameCapture__CaptureType) == 0x4, "FrameCapture__CaptureType enum size mismatch");
} // namespace RPG::CustomRP
