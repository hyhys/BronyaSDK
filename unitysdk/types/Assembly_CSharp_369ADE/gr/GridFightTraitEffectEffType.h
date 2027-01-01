#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightTraitEffectEffType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68558u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitEffectEffType : ::System::Int32 {
    None = 0,
    CoreRoleByEquipNum = 1,
    CoreRoleChoose = 2,
    PartnerRoleChoose = 3,
    BackStrengthenFront = 4,
    BandRoleChoose = 5,
    TraitMemberLink = 6,
    AdditionalTraitRoleChoose = 7,
    CounterKing = 8,
};
static_assert(sizeof(GridFightTraitEffectEffType) == 0x4, "GridFightTraitEffectEffType enum size mismatch");
} // namespace RPG::Client
