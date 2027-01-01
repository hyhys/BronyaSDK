#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightBattleRightInfoMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75555u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightBattleRightInfoMode : ::System::Int32 {
    TraitDetail = 0,
    DamageDetail = 1,
    TraitMini = 2,
    DamageMini = 3,
};
static_assert(sizeof(GridFightBattleRightInfoMode) == 0x4, "GridFightBattleRightInfoMode enum size mismatch");
} // namespace RPG::Client
