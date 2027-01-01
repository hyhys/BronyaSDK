#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IHFGILEEIGA__ThreadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61985u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IHFGILEEIGA__ThreadState : ::System::Int32 {
    None = 0,
    Stopping = 1,
    UserRetrying = 2,
    Running = 3,
    Success = 4,
    Failed = 5,
    Abort = 6,
};
static_assert(sizeof(IHFGILEEIGA__ThreadState) == 0x4, "IHFGILEEIGA__ThreadState enum size mismatch");
