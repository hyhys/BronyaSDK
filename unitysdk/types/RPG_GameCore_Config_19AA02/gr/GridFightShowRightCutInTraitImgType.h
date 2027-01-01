#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightShowRightCutInTraitImgType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25853u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightShowRightCutInTraitImgType : ::System::Int32 {
    None = 0,
    TraitImg = 1,
    AvatarImg = 2,
    NoImg = 3,
};
static_assert(sizeof(GridFightShowRightCutInTraitImgType) == 0x4, "GridFightShowRightCutInTraitImgType enum size mismatch");
} // namespace RPG::GameCore
