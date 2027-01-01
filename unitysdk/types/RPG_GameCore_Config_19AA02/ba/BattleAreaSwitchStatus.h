#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleAreaSwitchStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25874u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleAreaSwitchStatus : ::System::Int32 {
    Active = 0,
    Inactive = 1,
};
static_assert(sizeof(BattleAreaSwitchStatus) == 0x4, "BattleAreaSwitchStatus enum size mismatch");
} // namespace RPG::GameCore
