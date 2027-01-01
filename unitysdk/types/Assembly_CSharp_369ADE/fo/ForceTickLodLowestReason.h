#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ForceTickLodLowestReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60153u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ForceTickLodLowestReason : ::System::Int32 {
    Default = 0,
    Performance = 1,
    EraFlip = 2,
    SwitchMascot = 3,
    FiveDim = 4,
    MechCraft = 5,
};
static_assert(sizeof(ForceTickLodLowestReason) == 0x4, "ForceTickLodLowestReason enum size mismatch");
} // namespace RPG::GameCore
