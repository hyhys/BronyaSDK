#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CakeRace {
namespace offsets {
struct CakeRaceUIType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80030u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceUIType : ::System::Int32 {
    None = 0,
    Entrance = 1,
    FieldSelect = 2,
    FieldInfo = 3,
    FriendRank = 4,
    Match = 5,
    InviteFriend = 6,
    InviteToast = 7,
    GuessTicketShop = 8,
    CatHandbook = 9,
    ResidentReward = 10,
    Loading = 11,
    GameplayHUD = 12,
    GameplayShowCats = 13,
    GameplayShowSection = 14,
    GameplayGuess = 15,
    GameplayGuessResult = 16,
    GameplayEffect = 17,
    GameplayChampion = 18,
    GameplayRank = 19,
    GameplayTitle = 20,
    GameplayCredits = 21,
};
static_assert(sizeof(CakeRaceUIType) == 0x4, "CakeRaceUIType enum size mismatch");
} // namespace RPG::Client::CakeRace
