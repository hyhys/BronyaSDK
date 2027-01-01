#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleEffectLifeTimeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16230u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingBattleEffectLifeTimeType : ::System::Int32 {
    Auto = 0,
    TargetAlive = 1,
    LaserHit = 2,
    EffectLiftTime = 3,
    Walk = 4,
};
static_assert(sizeof(ChenLingBattleEffectLifeTimeType) == 0x4, "ChenLingBattleEffectLifeTimeType enum size mismatch");
} // namespace RPG::GameCore
