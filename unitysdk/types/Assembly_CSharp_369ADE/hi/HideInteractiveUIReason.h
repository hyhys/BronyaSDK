#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct HideInteractiveUIReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63836u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HideInteractiveUIReason : ::System::Int32 {
    InPerformance = 0,
    InPropInteract = 1,
    InPuzzlePerformance = 2,
};
static_assert(sizeof(HideInteractiveUIReason) == 0x4, "HideInteractiveUIReason enum size mismatch");
} // namespace RPG::Client
