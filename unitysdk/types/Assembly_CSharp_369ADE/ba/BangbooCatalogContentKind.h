#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooCatalogContentKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87672u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooCatalogContentKind : ::System::Int32 {
    Empty = 0,
    FightBangboo = 1,
    TacticsBangboo = 2,
    OtherBangboo = 3,
    NormalEnemy = 4,
    EliteEnemy = 5,
    BossEnemy = 6,
    OtherEnemy = 7,
    Cooperator = 8,
};
static_assert(sizeof(BangbooCatalogContentKind) == 0x4, "BangbooCatalogContentKind enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
