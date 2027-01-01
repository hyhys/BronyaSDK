#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SwordTrainingPerformanceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64575u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingPerformanceType : ::System::Int32 {
    None = 0,
    Normal = 1,
    ExamSuccess = 2,
    ExamFail = 3,
    Ending = 4,
};
static_assert(sizeof(SwordTrainingPerformanceType) == 0x4, "SwordTrainingPerformanceType enum size mismatch");
} // namespace RPG::Client
