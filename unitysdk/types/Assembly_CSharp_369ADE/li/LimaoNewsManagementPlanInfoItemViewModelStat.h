#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsManagementPlanInfoItemViewModelState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85116u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsManagementPlanInfoItemViewModelState : ::System::Int32 {
    None = 0,
    Start = 1,
    InPlanStart = 2,
    InPlanOngoing = 3,
    InPlanResult = 4,
    WaitNextPlanPhase = 5,
    End = 6,
    Finished = 7,
    Lock = 8,
};
static_assert(sizeof(LimaoNewsManagementPlanInfoItemViewModelState) == 0x4, "LimaoNewsManagementPlanInfoItemViewModelState enum size mismatch");
} // namespace RPG::Client::LimaoNews
