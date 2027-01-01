#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingDamage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17195u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingDamage : ::System::Int32 {
    Normal = 0,
    IgnoreArmor = 1,
};
static_assert(sizeof(BangbooVsChenlingDamage) == 0x4, "BangbooVsChenlingDamage enum size mismatch");
} // namespace RPG::GameCore
