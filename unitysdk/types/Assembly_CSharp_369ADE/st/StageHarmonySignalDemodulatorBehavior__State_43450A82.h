#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageHarmonySignalDemodulatorBehavior__StateCurve__ToOtherStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74182u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageHarmonySignalDemodulatorBehavior__StateCurve__ToOtherStateType : ::System::Int32 {
    WaitCurrentStateFinished = 0,
    JumpToOtherStateImidiate = 1,
};
static_assert(sizeof(StageHarmonySignalDemodulatorBehavior__StateCurve__ToOtherStateType) == 0x4, "StageHarmonySignalDemodulatorBehavior__StateCurve__ToOtherStateType enum size mismatch");
} // namespace RPG::Client
