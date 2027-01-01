#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueBuffRarity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10902u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueBuffRarity : ::System::Int32 {
    Common = 1,
    Rare = 2,
    Legendary = 3,
};
static_assert(sizeof(RogueBuffRarity) == 0x4, "RogueBuffRarity enum size mismatch");
} // namespace RPG::GameCore
