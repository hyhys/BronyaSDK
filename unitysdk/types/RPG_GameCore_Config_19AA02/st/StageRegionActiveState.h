#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StageRegionActiveState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25552u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageRegionActiveState : ::System::Int32 {
    On = 0,
    Off = 1,
};
static_assert(sizeof(StageRegionActiveState) == 0x4, "StageRegionActiveState enum size mismatch");
} // namespace RPG::GameCore
