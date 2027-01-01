#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct ThreadPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 866u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ThreadPriority : ::System::Int32 {
    Lowest = 0,
    BelowNormal = 1,
    Normal = 2,
    AboveNormal = 3,
    Highest = 4,
};
static_assert(sizeof(ThreadPriority) == 0x4, "ThreadPriority enum size mismatch");
} // namespace System::Threading
