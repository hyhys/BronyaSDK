#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FJIEGMAKIMA__EPerformanceInstanceState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62669u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FJIEGMAKIMA__EPerformanceInstanceState : ::System::Int32 {
    Free = 0,
    Play = 1,
};
static_assert(sizeof(FJIEGMAKIMA__EPerformanceInstanceState) == 0x4, "FJIEGMAKIMA__EPerformanceInstanceState enum size mismatch");
