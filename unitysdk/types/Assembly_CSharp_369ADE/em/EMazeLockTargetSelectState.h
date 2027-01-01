#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EMazeLockTargetSelectState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60013u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EMazeLockTargetSelectState : ::System::Int32 {
    Default = 0,
    WeakBlock = 1,
};
static_assert(sizeof(EMazeLockTargetSelectState) == 0x4, "EMazeLockTargetSelectState enum size mismatch");
} // namespace RPG::GameCore
