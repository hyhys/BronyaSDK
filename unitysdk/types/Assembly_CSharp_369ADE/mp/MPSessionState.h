#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Multiplayer {
namespace offsets {
struct MPSessionState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84949u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MPSessionState : ::System::Int32 {
    Empty = 0,
    InLobby = 1,
    Matching = 2,
    WaitGameStart = 3,
    Gaming = 4,
    ReconnectingToLobby = 5,
    ReconnectingToFight = 6,
};
static_assert(sizeof(MPSessionState) == 0x4, "MPSessionState enum size mismatch");
} // namespace RPG::Client::Multiplayer
