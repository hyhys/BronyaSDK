#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Threading {
namespace offsets {
struct StackCrawlMark_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 851u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StackCrawlMark : ::System::Int32 {
    LookForMe = 0,
    LookForMyCaller = 1,
    LookForMyCallersCaller = 2,
    LookForThread = 3,
};
static_assert(sizeof(StackCrawlMark) == 0x4, "StackCrawlMark enum size mismatch");
} // namespace System::Threading
