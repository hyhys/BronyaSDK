#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersBrickModifierTypeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19755u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersBrickModifierTypeConfig : ::System::Int32 {
    None = 0,
    Stone = 1,
    Ivy = 2,
};
static_assert(sizeof(TeamTowersBrickModifierTypeConfig) == 0x4, "TeamTowersBrickModifierTypeConfig enum size mismatch");
} // namespace RPG::GameCore
