#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ParkourLevelUnlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12513u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ParkourLevelUnlockType : ::System::Int32 {
    None = 0,
    FinishSubMission = 1,
    FinishLevel = 2,
};
static_assert(sizeof(ParkourLevelUnlockType) == 0x4, "ParkourLevelUnlockType enum size mismatch");
} // namespace RPG::GameCore
