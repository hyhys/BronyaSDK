#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridTypeEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13025u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridTypeEnum : ::System::Int32 {
    Unknown = 0,
    Shop = 1,
    Dock = 2,
    Empty = 3,
    Buff = 4,
    Tutorial = 5,
};
static_assert(sizeof(GridTypeEnum) == 0x4, "GridTypeEnum enum size mismatch");
} // namespace RPG::GameCore
