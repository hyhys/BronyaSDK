#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct MatchThreeGameMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44651u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MatchThreeGameMode : ::System::Int32 {
    PVE = 0,
    PVP = 1,
    PVE_1V1 = 2,
    PVP_1V1 = 3,
    PVP_Royale = 4,
};
static_assert(sizeof(MatchThreeGameMode) == 0x4, "MatchThreeGameMode enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
