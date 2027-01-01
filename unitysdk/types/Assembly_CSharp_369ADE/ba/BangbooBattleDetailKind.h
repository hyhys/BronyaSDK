#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooBattleDetailKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87829u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooBattleDetailKind : ::System::Int32 {
    None = 0,
    Card = 1,
    PlacedUnit = 2,
    CombineResult = 3,
};
static_assert(sizeof(BangbooBattleDetailKind) == 0x4, "BangbooBattleDetailKind enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
