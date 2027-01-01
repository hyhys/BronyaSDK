#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PixAirBasicType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12544u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirBasicType : ::System::Int32 {
    None = 0,
    MaxHp = 1,
    Lifes = 2,
    Income = 3,
    Coins = 4,
    OneShotShield = 5,
};
static_assert(sizeof(PixAirBasicType) == 0x4, "PixAirBasicType enum size mismatch");
} // namespace RPG::GameCore
