#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DamageIntegerizeCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25759u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DamageIntegerizeCategory : ::System::Int32 {
    None = 0,
    RoundDamage = 1,
    FloorDamage = 2,
    CeilDamage = 3,
    RoundLeftHP = 4,
    FloorLeftHP = 5,
    CeilLeftHP = 6,
};
static_assert(sizeof(DamageIntegerizeCategory) == 0x4, "DamageIntegerizeCategory enum size mismatch");
} // namespace RPG::GameCore
