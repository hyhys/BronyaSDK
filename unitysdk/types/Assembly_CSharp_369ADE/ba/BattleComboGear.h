#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleComboGear_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74764u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleComboGear : ::System::Int32 {
    None = 0,
    C = 1,
    B = 2,
    A = 3,
    S = 4,
    SS = 5,
};
static_assert(sizeof(BattleComboGear) == 0x4, "BattleComboGear enum size mismatch");
} // namespace RPG::Client
