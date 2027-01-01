#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActionDelayChangeReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60091u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionDelayChangeReason : ::System::Int32 {
    Defalut = 0,
    Advance = 1,
    ActionEnd = 2,
    AllReset = 3,
    TaskReset = 4,
    TaskEffect = 5,
    TaskInit = 6,
    CreateInit = 7,
    SpeedChange = 8,
    CreateDistanceInit = 9,
    LinkChange = 10,
    LinkInit = 11,
    ImmediateAction = 12,
    GM = 13,
};
static_assert(sizeof(ActionDelayChangeReason) == 0x4, "ActionDelayChangeReason enum size mismatch");
} // namespace RPG::GameCore
