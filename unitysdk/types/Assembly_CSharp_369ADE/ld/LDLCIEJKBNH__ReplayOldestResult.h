#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LDLCIEJKBNH__ReplayOldestResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82128u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LDLCIEJKBNH__ReplayOldestResult : ::System::Int32 {
    NotApplied = 0,
    Replayed = 1,
    RecycledForRecreate = 2,
};
static_assert(sizeof(LDLCIEJKBNH__ReplayOldestResult) == 0x4, "LDLCIEJKBNH__ReplayOldestResult enum size mismatch");
