#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftSettleStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84411u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftSettleStage : ::System::Int32 {
    Earnings = 0,
    Goal = 1,
    Exam = 2,
};
static_assert(sizeof(MechCraftSettleStage) == 0x4, "MechCraftSettleStage enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
