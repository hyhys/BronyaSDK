#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InventoryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14378u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InventoryType : ::System::Int32 {
    Unknown = 0,
    Normal = 1,
    Rogue = 2,
};
static_assert(sizeof(InventoryType) == 0x4, "InventoryType enum size mismatch");
} // namespace RPG::GameCore
