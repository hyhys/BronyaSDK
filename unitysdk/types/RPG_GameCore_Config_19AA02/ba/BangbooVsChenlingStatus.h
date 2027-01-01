#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17202u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooVsChenlingStatus : ::System::Int32 {
    None = 0,
    Stun = 1,
    Untargetable = 2,
    Invulnerable = 3,
    Freeze = 4,
};
static_assert(sizeof(BangbooVsChenlingStatus) == 0x4, "BangbooVsChenlingStatus enum size mismatch");
} // namespace RPG::GameCore
