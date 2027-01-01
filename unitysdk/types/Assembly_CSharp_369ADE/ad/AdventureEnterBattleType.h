#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdventureEnterBattleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62573u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureEnterBattleType : ::System::Int32 {
    Empty = 0,
    GM = 1,
    GMClient = 2,
    Event = 3,
    ByEntity = 4,
    Cocoon = 5,
    CharacterTrial = 6,
    CommonActivityBattle = 7,
    CommonActivityBattleEmptyTransition = 8,
    Reply = 9,
    RogueEvent = 10,
    AetherChallenge = 11,
    AetherDivideByEntity = 12,
    ManuallyScreenCrack = 13,
};
static_assert(sizeof(AdventureEnterBattleType) == 0x4, "AdventureEnterBattleType enum size mismatch");
} // namespace RPG::Client
