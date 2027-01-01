#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightSelectEnhanceConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14079u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightSelectEnhanceConditionType : ::System::Int32 {
    None = 0,
    MaxStar = 1,
    Permanent = 2,
};
static_assert(sizeof(GridFightSelectEnhanceConditionType) == 0x4, "GridFightSelectEnhanceConditionType enum size mismatch");
} // namespace RPG::GameCore
