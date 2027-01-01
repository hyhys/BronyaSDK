#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueShopType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10929u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueShopType : ::System::Int32 {
    BuffShop = 0,
    MiracleShop = 1,
    FormulaShop = 4,
};
static_assert(sizeof(RogueShopType) == 0x4, "RogueShopType enum size mismatch");
} // namespace RPG::GameCore
