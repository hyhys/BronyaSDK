#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LightningStrikeAreaMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25665u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightningStrikeAreaMode : ::System::Int32 {
    RandomAnchor = 0,
    LocalPlayer = 1,
};
static_assert(sizeof(LightningStrikeAreaMode) == 0x4, "LightningStrikeAreaMode enum size mismatch");
} // namespace RPG::GameCore
