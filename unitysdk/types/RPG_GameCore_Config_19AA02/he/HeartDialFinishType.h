#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HeartDialFinishType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10822u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HeartDialFinishType : ::System::Int32 {
    Unknow = 0,
    AutoFinish = 1,
    FinishMainMission = 2,
    FinishSubMission = 3,
    ConsumeSingleItem = 4,
    ConsumeDoubleItem = 5,
    ConsumeThreeItem = 6,
};
static_assert(sizeof(HeartDialFinishType) == 0x4, "HeartDialFinishType enum size mismatch");
} // namespace RPG::GameCore
