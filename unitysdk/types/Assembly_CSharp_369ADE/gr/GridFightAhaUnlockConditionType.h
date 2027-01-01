#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct GridFightAhaUnlockConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67969u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightAhaUnlockConditionType : ::System::Int32 {
    GrowthLevel = 0,
    TraitStar = 1,
};
static_assert(sizeof(GridFightAhaUnlockConditionType) == 0x4, "GridFightAhaUnlockConditionType enum size mismatch");
} // namespace RPG::Client
