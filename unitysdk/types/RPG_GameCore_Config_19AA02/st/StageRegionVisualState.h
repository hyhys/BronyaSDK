#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StageRegionVisualState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25554u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageRegionVisualState : ::System::Int32 {
    None = 0,
    Hide = 1,
    Load = 2,
    Load_HLOD = 3,
    HLOD = 4,
    Show = 5,
    Max = 7,
};
static_assert(sizeof(StageRegionVisualState) == 0x4, "StageRegionVisualState enum size mismatch");
} // namespace RPG::GameCore
