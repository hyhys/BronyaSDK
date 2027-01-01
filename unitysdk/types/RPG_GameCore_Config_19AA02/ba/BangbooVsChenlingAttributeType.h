#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingAttributeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17204u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingAttributeType : ::System::Int32 {
    None = 0,
    Health = 1,
    MaxHealth = 2,
    Attack = 3,
    Shield = 4,
    Cooldown = 5,
    Speed = 6,
    Immunity = 7,
    DamageTaken = 8,
};
static_assert(sizeof(BangbooVsChenlingAttributeType) == 0x4, "BangbooVsChenlingAttributeType enum size mismatch");
} // namespace RPG::GameCore
