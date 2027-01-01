#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Marble {
namespace offsets {
struct MarbleNetWorkEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44687u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleNetWorkEvent : ::System::Int32 {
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
static_assert(sizeof(MarbleNetWorkEvent) == 0x4, "MarbleNetWorkEvent enum size mismatch");
} // namespace RPG::Client::LittleGame::Marble
