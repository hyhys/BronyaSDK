#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ItemMainType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14371u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemMainType : ::System::Int32 {
    Unknown = 0,
    Virtual = 1,
    AvatarCard = 2,
    Equipment = 3,
    Relic = 4,
    Usable = 5,
    Material = 6,
    Mission = 7,
    Display = 8,
    Pet = 9,
};
static_assert(sizeof(ItemMainType) == 0x4, "ItemMainType enum size mismatch");
} // namespace RPG::GameCore
