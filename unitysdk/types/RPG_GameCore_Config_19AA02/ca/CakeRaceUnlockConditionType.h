#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceUnlockConditionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11335u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceUnlockConditionType : ::System::Int32 {
    None = 0,
    FinishSubMission = 1,
    FinishField = 2,
};
static_assert(sizeof(CakeRaceUnlockConditionType) == 0x4, "CakeRaceUnlockConditionType enum size mismatch");
} // namespace RPG::GameCore
