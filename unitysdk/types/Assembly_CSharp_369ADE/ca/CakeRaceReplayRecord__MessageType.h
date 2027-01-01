#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceReplayRecord__MessageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82409u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceReplayRecord__MessageType : ::System::Int32 {
    SyncNotify = 0,
    Response = 1,
};
static_assert(sizeof(CakeRaceReplayRecord__MessageType) == 0x4, "CakeRaceReplayRecord__MessageType enum size mismatch");
} // namespace RPG::Client::LittleGame::CakeRace
