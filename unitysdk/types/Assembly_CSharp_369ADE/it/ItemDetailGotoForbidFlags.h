#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::RewardItem {
namespace offsets {
struct ItemDetailGotoForbidFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83821u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemDetailGotoForbidFlags : ::System::Int32 {
    None = 0,
    DropHint = 1,
    Recommend = 2,
    All = 3,
};
static_assert(sizeof(ItemDetailGotoForbidFlags) == 0x4, "ItemDetailGotoForbidFlags enum size mismatch");
} // namespace RPG::Client::RewardItem
