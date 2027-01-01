#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightForgeAwardType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67775u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightForgeAwardType : ::System::Int32 {
    None = 0,
    Equip = 1,
    Role = 2,
    Coin = 3,
};
static_assert(sizeof(GridFightForgeAwardType) == 0x4, "GridFightForgeAwardType enum size mismatch");
} // namespace RPG::Client
