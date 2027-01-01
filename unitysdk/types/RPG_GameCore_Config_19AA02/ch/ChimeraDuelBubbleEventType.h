#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelBubbleEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16551u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelBubbleEventType : ::System::Int32 {
    None = 0,
    OnSkillCast = 1,
    OnSkillHit = 2,
    OnChimeraJoin = 3,
    OnChimeraMaxLevel = 4,
    OnTrashTalk = 5,
    EnterStatus = 6,
    OnChimeraRun = 7,
    OnSkillCastInStatus = 8,
    OnChimeraUseItem = 9,
    OnProbabilitySkillCast = 10,
    OnProbabilitySkillCastInStatus = 11,
    OnEarlyLose = 12,
};
static_assert(sizeof(ChimeraDuelBubbleEventType) == 0x4, "ChimeraDuelBubbleEventType enum size mismatch");
} // namespace RPG::GameCore
