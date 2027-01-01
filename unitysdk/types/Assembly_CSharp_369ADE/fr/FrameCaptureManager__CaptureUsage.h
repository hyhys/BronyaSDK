#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FrameCaptureManager__CaptureUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72933u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FrameCaptureManager__CaptureUsage : ::System::Int32 {
    None = 0,
    TurnPage = 1,
    FramBlend = 2,
};
static_assert(sizeof(FrameCaptureManager__CaptureUsage) == 0x4, "FrameCaptureManager__CaptureUsage enum size mismatch");
} // namespace RPG::Client
