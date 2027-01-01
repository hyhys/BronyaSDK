#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightConsumeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13879u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightConsumeType : ::System::Int32 {
    Remove = 0,
    Roll = 1,
    Upgrade = 2,
    Copy = 3,
    GainRecommendEquip = 4,
    UpgradeByRefresh = 5,
    SpotLight = 6,
    UpgradeChimera = 7,
    CopyChimera = 8,
};
static_assert(sizeof(GridFightConsumeType) == 0x4, "GridFightConsumeType enum size mismatch");
} // namespace RPG::GameCore
