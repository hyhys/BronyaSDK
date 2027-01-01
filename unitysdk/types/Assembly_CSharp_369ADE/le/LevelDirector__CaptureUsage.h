#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LevelDirector__CaptureUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61719u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelDirector__CaptureUsage : ::System::Int32 {
    None = 0,
    TurnPage = 1,
    FramBlend = 2,
    BattleResTransit = 4,
};
static_assert(sizeof(LevelDirector__CaptureUsage) == 0x4, "LevelDirector__CaptureUsage enum size mismatch");
} // namespace RPG::Client
