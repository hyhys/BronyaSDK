#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueTournModifierForbidOpenDoorReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25726u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueTournModifierForbidOpenDoorReason : ::System::Int32 {
    None = 0,
    ShopGoods = 1,
    Chest = 2,
};
static_assert(sizeof(RogueTournModifierForbidOpenDoorReason) == 0x4, "RogueTournModifierForbidOpenDoorReason enum size mismatch");
} // namespace RPG::GameCore
