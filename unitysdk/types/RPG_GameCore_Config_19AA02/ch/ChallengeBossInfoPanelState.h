#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChallengeBossInfoPanelState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25847u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChallengeBossInfoPanelState : ::System::Int32 {
    Normal = 0,
    Warning = 1,
};
static_assert(sizeof(ChallengeBossInfoPanelState) == 0x4, "ChallengeBossInfoPanelState enum size mismatch");
} // namespace RPG::GameCore
