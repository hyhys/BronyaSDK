#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceTriggerPerformanceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11370u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceTriggerPerformanceType : ::System::Int32 {
    RollingToast = 0,
    FindTarget = 1,
    Comment = 2,
    SpecialComment = 3,
    BubbleGuess = 6,
    BubbleFight = 7,
    BubbleHandBook = 8,
    BubbleTitle = 9,
};
static_assert(sizeof(CakeRaceTriggerPerformanceType) == 0x4, "CakeRaceTriggerPerformanceType enum size mismatch");
} // namespace RPG::GameCore
