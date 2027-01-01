#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdventurePhaseStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62565u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventurePhaseStep : ::System::Int32 {
    None = 0,
    Step1 = 1,
    Step2 = 2,
    Step3 = 3,
    BeforeFinishPerformanceStep = 4,
    FinalStep = 5,
    Inited = 6,
    LeaveStep1 = 7,
    Disposing = 8,
    LeaveStep2 = 9,
    LeaveFinalStep = 10,
};
static_assert(sizeof(AdventurePhaseStep) == 0x4, "AdventurePhaseStep enum size mismatch");
} // namespace RPG::Client
