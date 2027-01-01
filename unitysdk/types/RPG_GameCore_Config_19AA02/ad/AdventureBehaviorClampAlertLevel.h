#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureBehaviorClampAlertLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18420u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureBehaviorClampAlertLevel : ::System::Int32 {
    None = 0,
    Alert = 1,
    Combat = 2,
};
static_assert(sizeof(AdventureBehaviorClampAlertLevel) == 0x4, "AdventureBehaviorClampAlertLevel enum size mismatch");
} // namespace RPG::GameCore
