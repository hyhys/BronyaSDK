#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare::TeamTowersCore {
namespace offsets {
struct TeamTowersBrickSpecialViewType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38667u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersBrickSpecialViewType : ::System::Byte {
    None = 0u,
    Locked = 1u,
    Ice = 2u,
    Stone = 4u,
    Ivy = 8u,
    IvyFinished = 16u,
    Island = 32u,
    Solid = 64u,
    SilverWolf = 128u,
};
static_assert(sizeof(TeamTowersBrickSpecialViewType) == 0x1, "TeamTowersBrickSpecialViewType enum size mismatch");
} // namespace RPG::Client::LittleGameShare::TeamTowersCore
