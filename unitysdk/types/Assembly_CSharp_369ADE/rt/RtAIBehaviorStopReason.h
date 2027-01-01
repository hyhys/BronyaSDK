#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtAIBehaviorStopReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56383u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtAIBehaviorStopReason : ::System::Int32 {
    None = 0,
    Success = 1,
    Fail = 2,
    Cancel = 3,
};
static_assert(sizeof(RtAIBehaviorStopReason) == 0x4, "RtAIBehaviorStopReason enum size mismatch");
} // namespace RPG::GameCore
