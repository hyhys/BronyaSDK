#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ShopMainType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15954u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShopMainType : ::System::Int32 {
    None = 0,
    Main = 1,
    Npc = 2,
    Rogue = 3,
};
static_assert(sizeof(ShopMainType) == 0x4, "ShopMainType enum size mismatch");
} // namespace RPG::GameCore
