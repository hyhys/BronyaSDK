#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedAIDecisionResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60129u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TurnBasedAIDecisionResult : ::System::Int32 {
    NoNeed = 0,
    Success = 1,
    NoValidDecision = 2,
    Exception = 3,
};
static_assert(sizeof(TurnBasedAIDecisionResult) == 0x4, "TurnBasedAIDecisionResult enum size mismatch");
} // namespace RPG::GameCore
