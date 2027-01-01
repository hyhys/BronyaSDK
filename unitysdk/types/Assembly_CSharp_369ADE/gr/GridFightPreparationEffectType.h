#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightPreparationEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67210u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPreparationEffectType : ::System::Int32 {
    RoleCraftEquipAfterBattle = 0,
    PetPalBonus = 1,
    AddTraitBonusProgress = 2,
};
static_assert(sizeof(GridFightPreparationEffectType) == 0x4, "GridFightPreparationEffectType enum size mismatch");
} // namespace RPG::Client
