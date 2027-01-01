#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BindingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17039u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BindingMode : ::System::Int32 {
    None = -1,
    LockToTargetOnAssign = 0,
    LockToTargetWithWorldUp = 1,
    LockToTargetNoRoll = 2,
    LockToTarget = 3,
    WorldSpace = 4,
    SimpleFollowWithWorldUp = 5,
};
static_assert(sizeof(BindingMode) == 0x4, "BindingMode enum size mismatch");
} // namespace RPG::GameCore
