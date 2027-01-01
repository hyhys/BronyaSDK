#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection__StateConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74181u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection__StateConditionType : ::System::Int32 {
    Greater = 0,
    GreaterOrEqual = 1,
    Less = 2,
    LessOrEqual = 3,
    Equal = 4,
};
static_assert(sizeof(StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection__StateConditionType) == 0x4, "StageHarmonySignalDemodulatorBehavior__StateCurve__StateConnection__StateConditionType enum size mismatch");
} // namespace RPG::Client
