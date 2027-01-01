#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrepTutorialOPType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25570u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPrepTutorialOPType : ::System::Int32 {
    Unknow = 0,
    CloseShop = 1,
    ShowToastHint = 2,
    ShowTopHint = 3,
    CloseToastReturnPrep = 4,
    SetNodeVisible = 5,
    SetPopupPanelVisible = 6,
    SetGoldNum = 7,
    RemoveEquipTrack = 8,
    ShowSubToastHint = 9,
};
static_assert(sizeof(GridFightPrepTutorialOPType) == 0x4, "GridFightPrepTutorialOPType enum size mismatch");
} // namespace RPG::GameCore
