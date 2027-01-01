#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PauseRegionManagerReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64771u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PauseRegionManagerReason : ::System::Int32 {
    Default = 0,
    Puzzle = 1,
    LeaveDefaultArea = 2,
    FiveDim = 3,
    RollerCoaster = 4,
};
static_assert(sizeof(PauseRegionManagerReason) == 0x4, "PauseRegionManagerReason enum size mismatch");
} // namespace RPG::Client
