#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct LightPositionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50598u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightPositionMode : ::System::Int32 {
    World = 0,
    Screen = 1,
};
static_assert(sizeof(LightPositionMode) == 0x4, "LightPositionMode enum size mismatch");
} // namespace RPGTools::Timeline::VFX
