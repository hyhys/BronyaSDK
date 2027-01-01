#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct TeamTowersBrickModifierType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38761u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersBrickModifierType : ::System::Byte {
    None = 0u,
    Stone = 1u,
    Ivy = 2u,
};
static_assert(sizeof(TeamTowersBrickModifierType) == 0x1, "TeamTowersBrickModifierType enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
