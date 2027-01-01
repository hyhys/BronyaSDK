#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GridFightPrepWaitCustomTimeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25572u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GridFightPrepWaitCustomTimeType : ::System::Int32 {
    Unknow = 0,
    RoundBegin = 1,
    ReturnPreparation = 2,
    AllEffectFinish = 3,
    AllPopupPanelsHide = 4,
};
static_assert(sizeof(GridFightPrepWaitCustomTimeType) == 0x4, "GridFightPrepWaitCustomTimeType enum size mismatch");
} // namespace RPG::GameCore
