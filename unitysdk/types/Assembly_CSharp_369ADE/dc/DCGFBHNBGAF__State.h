#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DCGFBHNBGAF__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87785u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DCGFBHNBGAF__State : ::System::Int32 {
    Created = 0,
    Running = 1,
    Ready = 2,
    Terminated = 3,
};
static_assert(sizeof(DCGFBHNBGAF__State) == 0x4, "DCGFBHNBGAF__State enum size mismatch");
