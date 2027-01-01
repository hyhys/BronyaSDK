#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleScoringDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15963u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleScoringDisplayType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Countdown = 2,
};
static_assert(sizeof(BattleScoringDisplayType) == 0x4, "BattleScoringDisplayType enum size mismatch");
} // namespace RPG::GameCore
