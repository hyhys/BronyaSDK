#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct NetWorkEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38531u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NetWorkEvent : ::System::Int32 {
    None = 0,
    GameInit = 1,
    GameStart = 2,
    PlayerEnter = 3,
    PlayerLeave = 4,
    GM = 5,
    GameplayCustom = 6,
    TimeoutClean = 7,
    Max = 8,
};
static_assert(sizeof(NetWorkEvent) == 0x4, "NetWorkEvent enum size mismatch");
} // namespace RPG::Client::LittleGameShare
