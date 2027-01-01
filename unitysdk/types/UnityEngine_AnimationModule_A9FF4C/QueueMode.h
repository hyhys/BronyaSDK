#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct QueueMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5756u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QueueMode : ::System::Int32 {
    CompleteOthers = 0,
    PlayNow = 2,
};
static_assert(sizeof(QueueMode) == 0x4, "QueueMode enum size mismatch");
} // namespace UnityEngine
