#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightResourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15996u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightResourceType : ::System::Int32 {
    Gold = 0,
    Exp = 1,
    Level = 2,
    GlobalHP = 3,
    FreeRefreshShop = 4,
    Count = 5,
};
static_assert(sizeof(GridFightResourceType) == 0x4, "GridFightResourceType enum size mismatch");
} // namespace RPG::GameCore
