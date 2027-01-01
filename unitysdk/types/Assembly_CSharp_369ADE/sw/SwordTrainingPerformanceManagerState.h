#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SwordTrainingPerformanceManagerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64579u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingPerformanceManagerState : ::System::Int32 {
    None = 0,
    Empty = 1,
    Ready = 2,
    WaitForLoading = 3,
    Playing = 4,
};
static_assert(sizeof(SwordTrainingPerformanceManagerState) == 0x4, "SwordTrainingPerformanceManagerState enum size mismatch");
} // namespace RPG::Client
