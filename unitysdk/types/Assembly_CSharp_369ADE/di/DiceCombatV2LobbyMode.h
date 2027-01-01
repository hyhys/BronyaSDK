#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2LobbyMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79774u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatV2LobbyMode : ::System::Int32 {
    FreeMatch = 1,
    Friend = 2,
};
static_assert(sizeof(DiceCombatV2LobbyMode) == 0x4, "DiceCombatV2LobbyMode enum size mismatch");
} // namespace RPG::Client::DiceCombat
