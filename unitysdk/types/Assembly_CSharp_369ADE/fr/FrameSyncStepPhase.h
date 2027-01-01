#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FrameSyncStepPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55955u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FrameSyncStepPhase : ::System::Int32 {
    None = 0,
    PreStepAction = 1,
    ExecuteOp = 2,
    PosStepAction = 3,
};
static_assert(sizeof(FrameSyncStepPhase) == 0x4, "FrameSyncStepPhase enum size mismatch");
} // namespace RPG::GameCore
