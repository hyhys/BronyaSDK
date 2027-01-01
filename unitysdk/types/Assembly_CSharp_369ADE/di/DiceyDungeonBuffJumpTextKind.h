#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonBuffJumpTextKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86515u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceyDungeonBuffJumpTextKind : ::System::Int32 {
    None = 0,
    Poison = 1,
    Vulnerable = 2,
    Rend = 3,
    Ban = 4,
    Freeze = 5,
    Burn = 6,
};
static_assert(sizeof(DiceyDungeonBuffJumpTextKind) == 0x4, "DiceyDungeonBuffJumpTextKind enum size mismatch");
} // namespace RPG::Client::DiceyDungeon
