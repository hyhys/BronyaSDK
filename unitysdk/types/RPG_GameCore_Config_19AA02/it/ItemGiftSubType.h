#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ItemGiftSubType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14374u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemGiftSubType : ::System::Int32 {
    Unknown = 0,
    Fix = 1,
    Random = 2,
    Opitonal = 3,
    Rebate = 4,
};
static_assert(sizeof(ItemGiftSubType) == 0x4, "ItemGiftSubType enum size mismatch");
} // namespace RPG::GameCore
