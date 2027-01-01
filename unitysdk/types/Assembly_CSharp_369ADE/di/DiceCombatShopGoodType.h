#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatShopGoodType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79658u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatShopGoodType : ::System::Int32 {
    None = 0,
    Avatar = 1,
    Dice = 2,
};
static_assert(sizeof(DiceCombatShopGoodType) == 0x4, "DiceCombatShopGoodType enum size mismatch");
} // namespace RPG::Client::DiceCombat
