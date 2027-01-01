#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LobbyState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68899u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LobbyState : ::System::Int32 {
    None = 0,
    Ready = 1,
    Matching = 2,
    WaitGameStart = 3,
    Gaming = 4,
};
static_assert(sizeof(LobbyState) == 0x4, "LobbyState enum size mismatch");
} // namespace RPG::Client
