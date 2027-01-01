#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleBuffConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12306u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleBuffConditionType : ::System::Int32 {
    None = 0,
    AssignSeal = 1,
    AssignNoSeal = 2,
    AllySealHp = 3,
    EnemySealHp = 4,
    AssignRound = 5,
    FallBehindScore = 6,
    LeadScore = 7,
    AssignNoTech = 8,
    EnemyGapScore = 9,
    FirstHand = 10,
    LevelFeature = 11,
    Pvp = 12,
    EnemyIsAI = 13,
    AssignLevel = 14,
    OwnerIsAI = 15,
};
static_assert(sizeof(MarbleBuffConditionType) == 0x4, "MarbleBuffConditionType enum size mismatch");
} // namespace RPG::GameCore
