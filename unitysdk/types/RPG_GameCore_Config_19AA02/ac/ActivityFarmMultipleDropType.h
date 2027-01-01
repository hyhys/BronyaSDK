#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityFarmMultipleDropType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11887u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityFarmMultipleDropType : ::System::Int32 {
    None = 0,
    VersionLimited = 1,
    PlayerReturn = 2,
    Gameplay = 3,
};
static_assert(sizeof(ActivityFarmMultipleDropType) == 0x4, "ActivityFarmMultipleDropType enum size mismatch");
} // namespace RPG::GameCore
