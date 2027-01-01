#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TeamTowersPlayerModifierType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19768u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TeamTowersPlayerModifierType : ::System::Byte {
    None = 0u,
    Invincible = 1u,
    Fever = 2u,
};
static_assert(sizeof(TeamTowersPlayerModifierType) == 0x1, "TeamTowersPlayerModifierType enum size mismatch");
} // namespace RPG::GameCore
