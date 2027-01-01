#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ItemComposeFuncType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14360u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ItemComposeFuncType : ::System::Int32 {
    Unknown = 0,
    Compose = 1,
    Replace = 2,
};
static_assert(sizeof(ItemComposeFuncType) == 0x4, "ItemComposeFuncType enum size mismatch");
} // namespace RPG::GameCore
