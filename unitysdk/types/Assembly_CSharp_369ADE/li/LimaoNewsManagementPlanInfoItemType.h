#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsManagementPlanInfoItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85114u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsManagementPlanInfoItemType : ::System::Int32 {
    PlanPhase = 0,
    PlanPhaseVideo = 1,
    Text = 2,
    Line = 3,
};
static_assert(sizeof(LimaoNewsManagementPlanInfoItemType) == 0x4, "LimaoNewsManagementPlanInfoItemType enum size mismatch");
} // namespace RPG::Client::LimaoNews
