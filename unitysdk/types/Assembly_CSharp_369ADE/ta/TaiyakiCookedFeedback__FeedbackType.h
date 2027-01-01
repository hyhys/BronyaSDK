#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Feedback {
namespace offsets {
struct TaiyakiCookedFeedback__FeedbackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TaiyakiCookedFeedback__FeedbackType : ::System::Int32 {
    None = 0,
    CookedFlop = 1,
    RestockDrop = 2,
};
static_assert(sizeof(TaiyakiCookedFeedback__FeedbackType) == 0x4, "TaiyakiCookedFeedback__FeedbackType enum size mismatch");
} // namespace RPG::Client::Feedback
