#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightManager__GridFightCustomValue__ValueClassify_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58516u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightManager__GridFightCustomValue__ValueClassify : ::System::Int32 {
    Default = 0,
    Role = 1,
    Trait = 2,
};
static_assert(sizeof(GridFightManager__GridFightCustomValue__ValueClassify) == 0x4, "GridFightManager__GridFightCustomValue__ValueClassify enum size mismatch");
} // namespace RPG::GameCore
