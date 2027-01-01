#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FateGameStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66672u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateGameStateType : ::System::Int32 {
    None = 0,
    GamePrepare = 1,
    RoundPrepare = 2,
    RoundPrepareFastForward = 3,
    RoundBattle = 4,
    RoundSettle = 5,
    SelectHougu = 6,
    SelectReiju = 7,
    BuffShop = 8,
    GameSettle = 9,
};
static_assert(sizeof(FateGameStateType) == 0x4, "FateGameStateType enum size mismatch");
} // namespace RPG::Client
