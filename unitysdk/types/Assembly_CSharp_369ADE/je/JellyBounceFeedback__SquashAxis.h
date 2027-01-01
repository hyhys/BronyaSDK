#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Feedback {
namespace offsets {
struct JellyBounceFeedback__SquashAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79789u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JellyBounceFeedback__SquashAxis : ::System::Int32 {
    X = 0,
    Y = 1,
    Z = 2,
};
static_assert(sizeof(JellyBounceFeedback__SquashAxis) == 0x4, "JellyBounceFeedback__SquashAxis enum size mismatch");
} // namespace RPG::Client::Feedback
