#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BindSwitchPhotoGraphFuncBtnUseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25699u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BindSwitchPhotoGraphFuncBtnUseType : ::System::Int32 {
    ShowFuncBtnWithTrigger = 0,
    ShowFuncBtn = 1,
    StartPhotoGraph = 2,
    StartPhotoInTriggerRange = 3,
};
static_assert(sizeof(BindSwitchPhotoGraphFuncBtnUseType) == 0x4, "BindSwitchPhotoGraphFuncBtnUseType enum size mismatch");
} // namespace RPG::GameCore
