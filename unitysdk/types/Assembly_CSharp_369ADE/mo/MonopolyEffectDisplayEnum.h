#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonopolyEffectDisplayEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69360u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyEffectDisplayEnum : ::System::Int32 {
    None = 0,
    AddCurrency = 1,
    ReduceCurrency = 2,
    AddDice = 3,
    AddCheatDice = 4,
    AddReRollItem = 5,
    AddBuff = 6,
};
static_assert(sizeof(MonopolyEffectDisplayEnum) == 0x4, "MonopolyEffectDisplayEnum enum size mismatch");
} // namespace RPG::Client
