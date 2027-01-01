#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct HeightLimitedTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50330u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HeightLimitedTarget : ::System::Int32 {
    LightTeam = 0,
    DrakTeam = 1,
};
static_assert(sizeof(HeightLimitedTarget) == 0x4, "HeightLimitedTarget enum size mismatch");
} // namespace RPGTools::Timeline
