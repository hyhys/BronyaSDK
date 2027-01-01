#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightShopRefreshType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68134u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightShopRefreshType : ::System::Int32 {
    Default = 0,
    Manual = 1,
    GemiRefresh = 2,
    EnterNode = 3,
};
static_assert(sizeof(GridFightShopRefreshType) == 0x4, "GridFightShopRefreshType enum size mismatch");
} // namespace RPG::Client
