#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TriggerExitReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59870u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TriggerExitReason : ::System::Int32 {
    ExitRegion = 0,
    HostDisable = 1,
    GuestDisable = 2,
};
static_assert(sizeof(TriggerExitReason) == 0x4, "TriggerExitReason enum size mismatch");
} // namespace RPG::GameCore
