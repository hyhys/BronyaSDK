#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ItemDisplaySortType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14410u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemDisplaySortType : ::System::Int32 {
    Unknown = 0,
    ItemID = 1,
    Rank = 2,
    ItemSubType = 3,
    PurposeType = 4,
};
static_assert(sizeof(ItemDisplaySortType) == 0x4, "ItemDisplaySortType enum size mismatch");
} // namespace RPG::GameCore
