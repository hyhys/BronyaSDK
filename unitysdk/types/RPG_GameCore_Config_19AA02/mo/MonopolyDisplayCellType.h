#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MonopolyDisplayCellType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12452u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyDisplayCellType : ::System::Int32 {
    Default = 0,
    Common = 1,
    Asset = 2,
    Game = 3,
};
static_assert(sizeof(MonopolyDisplayCellType) == 0x4, "MonopolyDisplayCellType enum size mismatch");
} // namespace RPG::GameCore
