#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChronicleCustomUnlockCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19779u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChronicleCustomUnlockCondition : ::System::Int32 {
    EnterMap = 1,
    LeaveMap = 2,
    MuseumLevel = 3,
    AlleyLevel = 4,
    HeliobusLevel = 5,
    SwordTraining = 6,
    CustomUnlockMission = 7,
};
static_assert(sizeof(ChronicleCustomUnlockCondition) == 0x4, "ChronicleCustomUnlockCondition enum size mismatch");
} // namespace RPG::GameCore
