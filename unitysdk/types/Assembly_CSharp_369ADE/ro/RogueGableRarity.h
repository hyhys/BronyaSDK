#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RogueGableRarity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70371u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueGableRarity : ::System::Int32 {
    Negative = -1,
    None = 0,
    Common = 1,
    Rare = 2,
    SuperRare = 3,
};
static_assert(sizeof(RogueGableRarity) == 0x4, "RogueGableRarity enum size mismatch");
} // namespace RPG::Client
