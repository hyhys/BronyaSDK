#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StageChallengeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10723u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageChallengeType : ::System::Int32 {
    Unknown = 0,
    Pass = 1,
    AliveCnt = 2,
    DeathCnt = 3,
    TurnCnt = 4,
    UltraAttackCnt = 8,
};
static_assert(sizeof(StageChallengeType) == 0x4, "StageChallengeType enum size mismatch");
} // namespace RPG::GameCore
