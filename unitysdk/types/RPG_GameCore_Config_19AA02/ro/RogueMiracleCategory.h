#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMiracleCategory_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10904u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMiracleCategory : ::System::Int32 {
    None = 0,
    Common = 1,
    Rare = 2,
    Legendary = 3,
    Negative = 4,
    Hex = 5,
};
static_assert(sizeof(RogueMiracleCategory) == 0x4, "RogueMiracleCategory enum size mismatch");
} // namespace RPG::GameCore
