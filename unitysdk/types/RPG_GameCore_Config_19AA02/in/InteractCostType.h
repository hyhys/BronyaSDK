#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InteractCostType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14348u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InteractCostType : ::System::Int32 {
    None = 0,
    CostItem = 1,
    CheckItem = 2,
};
static_assert(sizeof(InteractCostType) == 0x4, "InteractCostType enum size mismatch");
} // namespace RPG::GameCore
