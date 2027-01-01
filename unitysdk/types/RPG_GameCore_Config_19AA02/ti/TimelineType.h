#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimelineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25639u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimelineType : ::System::Int32 {
    Common = 0,
    Emotion = 1,
    Story = 2,
    Cutscene = 3,
    Discussion = 4,
    BattleEffect = 5,
};
static_assert(sizeof(TimelineType) == 0x4, "TimelineType enum size mismatch");
} // namespace RPG::GameCore
