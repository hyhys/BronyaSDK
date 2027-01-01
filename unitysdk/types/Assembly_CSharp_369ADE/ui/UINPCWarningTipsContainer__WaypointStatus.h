#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UINPCWarningTipsContainer__WaypointStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72266u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UINPCWarningTipsContainer__WaypointStatus : ::System::Int32 {
    None = 0,
    Safe = 1,
    Guarding = 2,
    Danger = 3,
    Attacking = 4,
};
static_assert(sizeof(UINPCWarningTipsContainer__WaypointStatus) == 0x4, "UINPCWarningTipsContainer__WaypointStatus enum size mismatch");
} // namespace RPG::Client
