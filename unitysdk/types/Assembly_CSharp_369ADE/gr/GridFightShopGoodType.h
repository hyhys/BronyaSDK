#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightShopGoodType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68136u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightShopGoodType : ::System::Int32 {
    Role = 0,
    Cyrene = 1,
    Projection = 2,
    ElationLaughPoint = 3,
    Aha = 4,
    Blank = 5,
};
static_assert(sizeof(GridFightShopGoodType) == 0x4, "GridFightShopGoodType enum size mismatch");
} // namespace RPG::Client
