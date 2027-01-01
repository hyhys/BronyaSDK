#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct DelayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39947u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DelayType : ::System::Int32 {
    DeltaTime = 0,
    UnscaledDeltaTime = 1,
    Realtime = 2,
};
static_assert(sizeof(DelayType) == 0x4, "DelayType enum size mismatch");
} // namespace Cysharp::Threading::Tasks
