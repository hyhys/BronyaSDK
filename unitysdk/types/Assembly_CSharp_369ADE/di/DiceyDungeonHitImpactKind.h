#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonHitImpactKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86514u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonHitImpactKind : ::System::Int32 {
    Normal = 0,
    Heavy = 1,
    StrongCombo = 2,
};
static_assert(sizeof(DiceyDungeonHitImpactKind) == 0x4, "DiceyDungeonHitImpactKind enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
