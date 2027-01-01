#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleViewModeStatusTagData__BattleViewModeExtraEffectStatusTagType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75340u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleViewModeStatusTagData__BattleViewModeExtraEffectStatusTagType : ::System::Int32 {
    None = 0,
    TeamLightBack = 1,
    LightTeamSupport = 2,
    TeamDarkBack = 3,
    TeamDarkSupport = 4,
};
static_assert(sizeof(BattleViewModeStatusTagData__BattleViewModeExtraEffectStatusTagType) == 0x4, "BattleViewModeStatusTagData__BattleViewModeExtraEffectStatusTagType enum size mismatch");
} // namespace RPG::Client
