#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10869u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitType : ::System::Int32 {
    Origin = 0,
    Class = 1,
    Unique = 2,
    Spotlight = 3,
};
static_assert(sizeof(GridFightTraitType) == 0x4, "GridFightTraitType enum size mismatch");
} // namespace RPG::GameCore
