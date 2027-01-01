#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersStageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12905u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersStageType : ::System::Int32 {
    Invalid = 0,
    Normal = 1,
    Survival = 2,
    Race = 3,
    Endless = 4,
};
static_assert(sizeof(TeamTowersStageType) == 0x4, "TeamTowersStageType enum size mismatch");
} // namespace RPG::GameCore
