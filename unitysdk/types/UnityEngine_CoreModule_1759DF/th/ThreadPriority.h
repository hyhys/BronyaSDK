#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ThreadPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4020u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ThreadPriority : ::System::Int32 {
    Low = 0,
    BelowNormal = 1,
    Normal = 2,
    High = 4,
};
static_assert(sizeof(ThreadPriority) == 0x4, "ThreadPriority enum size mismatch");
} // namespace UnityEngine
