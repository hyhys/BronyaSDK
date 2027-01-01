#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrepTutorialPopupPanelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25571u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPrepTutorialPopupPanelType : ::System::Int32 {
    Unknow = 0,
    Shop = 1,
};
static_assert(sizeof(GridFightPrepTutorialPopupPanelType) == 0x4, "GridFightPrepTutorialPopupPanelType enum size mismatch");
} // namespace RPG::GameCore
