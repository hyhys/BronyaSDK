#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct StateInfoIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5716u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StateInfoIndex : ::System::Int32 {
    CurrentState = 0,
    NextState = 1,
    ExitState = 2,
    InterruptedState = 3,
};
static_assert(sizeof(StateInfoIndex) == 0x4, "StateInfoIndex enum size mismatch");
} // namespace UnityEngine
