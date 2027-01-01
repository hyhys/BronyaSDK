#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightTutorialTaskFinishAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14141u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightTutorialTaskFinishAction : ::System::Int32 {
    None = 0,
    AddBonus = 1,
    AddCoinTo = 2,
    TriggerSupply = 3,
};
static_assert(sizeof(GridFightTutorialTaskFinishAction) == 0x4, "GridFightTutorialTaskFinishAction enum size mismatch");
} // namespace RPG::GameCore
