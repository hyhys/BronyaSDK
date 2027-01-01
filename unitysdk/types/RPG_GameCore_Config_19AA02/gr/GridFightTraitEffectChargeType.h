#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitEffectChargeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25855u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitEffectChargeType : ::System::Int32 {
    Number = 0,
    NumberVersusNumber = 1,
    Progress = 2,
};
static_assert(sizeof(GridFightTraitEffectChargeType) == 0x4, "GridFightTraitEffectChargeType enum size mismatch");
} // namespace RPG::GameCore
