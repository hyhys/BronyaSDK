#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ItemData__ItemFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68826u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemData__ItemFlag : ::System::Int32 {
    None = 0,
    Usable = 1,
    Sellable = 2,
    Visible = 4,
};
static_assert(sizeof(ItemData__ItemFlag) == 0x4, "ItemData__ItemFlag enum size mismatch");
} // namespace RPG::Client
