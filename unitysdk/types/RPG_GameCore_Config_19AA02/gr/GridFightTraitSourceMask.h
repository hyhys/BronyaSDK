#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitSourceMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25752u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitSourceMask : ::System::Int32 {
    None = 0,
    Role = 2,
    Equip = 4,
    Dummy = 8,
    Projection = 16,
    All = 14,
};
static_assert(sizeof(GridFightTraitSourceMask) == 0x4, "GridFightTraitSourceMask enum size mismatch");
} // namespace RPG::GameCore
