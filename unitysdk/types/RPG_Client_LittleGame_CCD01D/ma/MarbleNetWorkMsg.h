#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Marble {
namespace offsets {
struct MarbleNetWorkMsg_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44688u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleNetWorkMsg : ::System::Int32 {
    None = 0,
    PlayerEnter = 1,
    PerformanceFinish = 2,
    LoadFinish = 3,
    SimulateFinish = 4,
    Launch = 5,
    UseTech = 6,
    TechFinish = 7,
    Emoji = 8,
    SnapShot = 9,
    SyncBatch = 10,
    GameStart = 11,
    SyncNotify = 12,
    GameFinish = 13,
    SyncSnapShot = 14,
    Operation = 15,
    ChoosePet = 16,
};
static_assert(sizeof(MarbleNetWorkMsg) == 0x4, "MarbleNetWorkMsg enum size mismatch");
} // namespace RPG::Client::LittleGame::Marble
