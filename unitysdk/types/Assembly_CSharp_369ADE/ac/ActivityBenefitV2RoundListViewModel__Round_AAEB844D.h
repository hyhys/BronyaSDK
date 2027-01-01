#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitV2RoundListViewModel__Round__StateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63981u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityBenefitV2RoundListViewModel__Round__StateType : ::System::Int32 {
    None = 0,
    Locked = 1,
    CanDraw = 2,
    CanClaim = 3,
    Finished = 4,
};
static_assert(sizeof(ActivityBenefitV2RoundListViewModel__Round__StateType) == 0x4, "ActivityBenefitV2RoundListViewModel__Round__StateType enum size mismatch");
} // namespace RPG::Client
