#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersStageDifficultyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83708u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersStageDifficultyType : ::System::Int32 {
    None = 0,
    Simple = 1,
    Hard = 2,
};
static_assert(sizeof(TeamTowersStageDifficultyType) == 0x4, "TeamTowersStageDifficultyType enum size mismatch");
} // namespace RPG::Client::TeamTowers
