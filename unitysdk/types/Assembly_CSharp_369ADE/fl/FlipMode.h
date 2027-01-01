#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FlipMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74251u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FlipMode : ::System::Int32 {
    RightToLeft = 0,
    LeftToRight = 1,
};
static_assert(sizeof(FlipMode) == 0x4, "FlipMode enum size mismatch");
} // namespace RPG::Client
