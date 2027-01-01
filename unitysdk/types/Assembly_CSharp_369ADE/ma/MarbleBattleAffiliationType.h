#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MarbleBattleAffiliationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68947u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleBattleAffiliationType : ::System::Int32 {
    Self = 0,
    Ally = 1,
    Enemy = 2,
};
static_assert(sizeof(MarbleBattleAffiliationType) == 0x4, "MarbleBattleAffiliationType enum size mismatch");
} // namespace RPG::Client
