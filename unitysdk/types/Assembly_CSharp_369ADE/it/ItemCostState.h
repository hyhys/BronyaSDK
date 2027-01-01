#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ItemCostState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68812u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemCostState : ::System::Int32 {
    None = 0,
    ScoinLack = 1,
    Lack = 2,
    Sufficient = 3,
    CanCompose = 4,
    CanConvert = 5,
    ComposeAndConvert = 6,
};
static_assert(sizeof(ItemCostState) == 0x4, "ItemCostState enum size mismatch");
} // namespace RPG::Client
