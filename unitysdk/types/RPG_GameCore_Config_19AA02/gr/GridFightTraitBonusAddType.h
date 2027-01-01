#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTraitBonusAddType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14154u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTraitBonusAddType : ::System::Int32 {
    ByGameplay = 0,
    ByEquipNum = 1,
    ByConstWithPerfectPass = 2,
};
static_assert(sizeof(GridFightTraitBonusAddType) == 0x4, "GridFightTraitBonusAddType enum size mismatch");
} // namespace RPG::GameCore
