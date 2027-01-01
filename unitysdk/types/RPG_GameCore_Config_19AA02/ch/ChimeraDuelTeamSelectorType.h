#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelTeamSelectorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16421u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelTeamSelectorType : ::System::Int32 {
    None = 0,
    AbsoluteAlly = 1,
    AbsoluteEnemy = 2,
    RelativeAlly = 3,
    RelativeEnemy = 4,
    EventSource = 5,
};
static_assert(sizeof(ChimeraDuelTeamSelectorType) == 0x4, "ChimeraDuelTeamSelectorType enum size mismatch");
} // namespace RPG::GameCore
