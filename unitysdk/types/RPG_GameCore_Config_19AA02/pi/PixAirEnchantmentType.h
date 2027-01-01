#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PixAirEnchantmentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10699u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirEnchantmentType : ::System::Int32 {
    None = 0,
    Damage = 1,
    Burn = 2,
    Shield = 3,
    MultiCast = 4,
    Jam = 5,
};
static_assert(sizeof(PixAirEnchantmentType) == 0x4, "PixAirEnchantmentType enum size mismatch");
} // namespace RPG::GameCore
