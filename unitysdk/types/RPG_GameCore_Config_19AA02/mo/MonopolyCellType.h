#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyCellType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12451u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyCellType : ::System::Int32 {
    Unknown = 0,
    Event = 1,
    Asset = 2,
    Shop = 3,
    Game = 4,
    Click = 5,
};
static_assert(sizeof(MonopolyCellType) == 0x4, "MonopolyCellType enum size mismatch");
} // namespace RPG::GameCore
