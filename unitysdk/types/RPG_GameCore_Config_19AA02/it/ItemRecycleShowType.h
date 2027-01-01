#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ItemRecycleShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14383u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemRecycleShowType : ::System::Int32 {
    Unknown = 0,
    ItemRecycleShow_Time = 1,
    ItemRecycleShow_Version = 2,
    ItemRecycleShow_VersionAndTime = 3,
    ItemRecycleShow_AutoConversion = 4,
};
static_assert(sizeof(ItemRecycleShowType) == 0x4, "ItemRecycleShowType enum size mismatch");
} // namespace RPG::GameCore
