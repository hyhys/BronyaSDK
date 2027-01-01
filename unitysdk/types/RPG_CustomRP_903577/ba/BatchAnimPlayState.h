#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BatchAnimPlayState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39059u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BatchAnimPlayState : ::System::Int32 {
    None = -1,
    Play = 0,
    Pause = 1,
    Resume = 2,
};
static_assert(sizeof(BatchAnimPlayState) == 0x4, "BatchAnimPlayState enum size mismatch");
