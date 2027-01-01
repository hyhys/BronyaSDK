#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouch__DoubleTapDetection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41962u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EasyTouch__DoubleTapDetection : ::System::Int32 {
    BySystem = 0,
    ByTime = 1,
};
static_assert(sizeof(EasyTouch__DoubleTapDetection) == 0x4, "EasyTouch__DoubleTapDetection enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
