#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityBeModelChargeHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58363u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityBeModelChargeHint : ::System::Int32 {
    None = 0,
    Speed = 1,
    MaxSP = 2,
    EnergyBar = 3,
};
static_assert(sizeof(ActivityBeModelChargeHint) == 0x4, "ActivityBeModelChargeHint enum size mismatch");
} // namespace RPG::GameCore
