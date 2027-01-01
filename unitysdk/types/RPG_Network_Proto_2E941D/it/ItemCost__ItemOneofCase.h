#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Proto {
namespace offsets {
struct ItemCost__ItemOneofCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 29084u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemCost__ItemOneofCase : ::System::Int32 {
    None = 0,
    PileItem = 12,
    EquipmentUniqueId = 3,
    RelicUniqueId = 2,
    BlindBoxPetUid = 7,
};
static_assert(sizeof(ItemCost__ItemOneofCase) == 0x4, "ItemCost__ItemOneofCase enum size mismatch");
} // namespace Proto
