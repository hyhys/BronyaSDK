#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightBonfireOptionShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13937u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightBonfireOptionShowType : ::System::Int32 {
    None = 0,
    CopyRoleMaxStar = 2,
    CopyRoleMaxRarity = 3,
    CopyRoleMaxEquipCnt = 4,
    HpCondition = 5,
    PreGenBonus = 6,
};
static_assert(sizeof(GridFightBonfireOptionShowType) == 0x4, "GridFightBonfireOptionShowType enum size mismatch");
} // namespace RPG::GameCore
