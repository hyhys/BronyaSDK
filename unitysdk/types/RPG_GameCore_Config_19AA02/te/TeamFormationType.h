#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamFormationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17174u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamFormationType : ::System::Int32 {
    None = 0,
    LightTeamNormal = 1,
    LightTeamSelectTarget = 2,
    DarkTeamNormal = 3,
    LightTeamCustomZOffset = 4,
    Custom = 5,
};
static_assert(sizeof(TeamFormationType) == 0x4, "TeamFormationType enum size mismatch");
} // namespace RPG::GameCore
