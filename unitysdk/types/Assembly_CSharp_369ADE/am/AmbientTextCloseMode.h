#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct AmbientTextCloseMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49723u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AmbientTextCloseMode : ::System::Int32 {
    Immediate = 0,
    FadeOutAll = 1,
};
static_assert(sizeof(AmbientTextCloseMode) == 0x4, "AmbientTextCloseMode enum size mismatch");
} // namespace RPGTools::Timeline
