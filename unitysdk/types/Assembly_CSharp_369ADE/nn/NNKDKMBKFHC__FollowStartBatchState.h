#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NNKDKMBKFHC__FollowStartBatchState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55803u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NNKDKMBKFHC__FollowStartBatchState : ::System::Int32 {
    Pending = 0,
    Delaying = 1,
    Released = 2,
    Started = 3,
};
static_assert(sizeof(NNKDKMBKFHC__FollowStartBatchState) == 0x4, "NNKDKMBKFHC__FollowStartBatchState enum size mismatch");
