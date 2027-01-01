#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BoxingClubUIStageEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65571u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BoxingClubUIStageEnum : ::System::Int32 {
    PreEditTeamMode = 1,
    EditedTeamMode = 2,
    PreRandomPickEnemy = 3,
    RandomPickingEnemy = 4,
    FirstRound = 5,
    OtherRound = 6,
    FinalRound = 7,
};
static_assert(sizeof(BoxingClubUIStageEnum) == 0x4, "BoxingClubUIStageEnum enum size mismatch");
} // namespace RPG::Client
