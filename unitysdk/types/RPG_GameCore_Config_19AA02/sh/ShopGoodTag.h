#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ShopGoodTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15957u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShopGoodTag : ::System::Int32 {
    None = 0,
    Discount = 1,
    Medal = 2,
};
static_assert(sizeof(ShopGoodTag) == 0x4, "ShopGoodTag enum size mismatch");
} // namespace RPG::GameCore
