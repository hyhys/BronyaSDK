#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitParamSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14149u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitParamSource : ::System::Int32 {
    Default = 0,
    TraitMazeBuff = 1,
    TraitMazeBuffPlus = 2,
};
static_assert(sizeof(GridFightTraitParamSource) == 0x4, "GridFightTraitParamSource enum size mismatch");
} // namespace RPG::GameCore
