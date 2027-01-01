#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FrameCaptureFadeoutType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25850u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FrameCaptureFadeoutType : ::System::Int32 {
    Default = 0,
    Dissolve = 1,
    Nihilux = 2,
};
static_assert(sizeof(FrameCaptureFadeoutType) == 0x4, "FrameCaptureFadeoutType enum size mismatch");
} // namespace RPG::GameCore
