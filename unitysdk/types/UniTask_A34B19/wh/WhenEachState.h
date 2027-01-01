#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct WhenEachState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39964u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WhenEachState : ::System::Byte {
    NotRunning = 0u,
    Running = 1u,
    Completed = 2u,
};
static_assert(sizeof(WhenEachState) == 0x1, "WhenEachState enum size mismatch");
} // namespace Cysharp::Threading::Tasks
