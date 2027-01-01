#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EMazeLockTargetUIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60012u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EMazeLockTargetUIState : ::System::Int32 {
    OutOfUIOffset = 0,
    InUIOffset = 1,
};
static_assert(sizeof(EMazeLockTargetUIState) == 0x4, "EMazeLockTargetUIState enum size mismatch");
} // namespace RPG::GameCore
