#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NHECPCFDDGI__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46078u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NHECPCFDDGI__State : ::System::Int32 {
    Created = 0,
    Running = 1,
    Stopping = 2,
    Finished = 3,
    Disposed = 4,
};
static_assert(sizeof(NHECPCFDDGI__State) == 0x4, "NHECPCFDDGI__State enum size mismatch");
