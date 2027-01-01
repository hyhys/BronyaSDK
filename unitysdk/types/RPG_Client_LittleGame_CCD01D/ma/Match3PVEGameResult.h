#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Match3 {
namespace offsets {
struct Match3PVEGameResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44638u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Match3PVEGameResult : ::System::Int32 {
    Win = 0,
    Lose = 1,
};
static_assert(sizeof(Match3PVEGameResult) == 0x4, "Match3PVEGameResult enum size mismatch");
} // namespace RPG::Client::LittleGame::Match3
