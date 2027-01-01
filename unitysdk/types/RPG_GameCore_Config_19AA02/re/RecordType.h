#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RecordType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11194u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RecordType : ::System::Int32 {
    None = 0,
    SingleHitCausesDamage = 1,
    SingleSkillCausesDamage = 2,
    SingleCure = 3,
    AvatarShield = 4,
    TotalLoginDays = 5,
    ConsecutiveLoginDays = 6,
    World3CollectionCnt = 7,
    World4CollectionCnt = 8,
    World5CollectionSceneCnt = 9,
    World5CollectionFiveDimCnt = 10,
};
static_assert(sizeof(RecordType) == 0x4, "RecordType enum size mismatch");
} // namespace RPG::GameCore
