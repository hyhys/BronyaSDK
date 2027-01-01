#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct AppContext__SwitchValueState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 155u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AppContext__SwitchValueState : ::System::Int32 {
    HasFalseValue = 1,
    HasTrueValue = 2,
    HasLookedForOverride = 4,
    UnknownValue = 8,
};
static_assert(sizeof(AppContext__SwitchValueState) == 0x4, "AppContext__SwitchValueState enum size mismatch");
} // namespace System
