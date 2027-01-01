#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct RPGSpeedLine__SpeedLineMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39433u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RPGSpeedLine__SpeedLineMode : ::System::Int32 {
    Radial = 0,
    Horizon = 1,
};
static_assert(sizeof(RPGSpeedLine__SpeedLineMode) == 0x4, "RPGSpeedLine__SpeedLineMode enum size mismatch");
} // namespace RPG::CustomRP
