#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleEnemyHudHideType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85568u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinBattleEnemyHudHideType : ::System::Int32 {
    Show = 0,
    Default = 1,
    DitherAlpha = 2,
    EntityViewActive = 4,
    SetEnemyHudShowTask = 8,
};
static_assert(sizeof(FateRinBattleEnemyHudHideType) == 0x4, "FateRinBattleEnemyHudHideType enum size mismatch");
} // namespace RPG::Client::FateRin::Battle
