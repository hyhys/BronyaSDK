#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StateTreeTransitionToType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16118u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StateTreeTransitionToType : ::System::Int32 {
    SpecifiedState = 0,
    NextState = 1,
    TreeSucceed = 2,
    TreeFail = 3,
    NextValidState = 4,
};
static_assert(sizeof(StateTreeTransitionToType) == 0x4, "StateTreeTransitionToType enum size mismatch");
} // namespace RPG::GameCore
