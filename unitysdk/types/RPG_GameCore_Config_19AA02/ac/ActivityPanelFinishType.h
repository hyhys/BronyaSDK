#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityPanelFinishType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11582u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityPanelFinishType : ::System::Int32 {
    None = 0,
    HideRedDot = 1,
    HidePanel = 2,
};
static_assert(sizeof(ActivityPanelFinishType) == 0x4, "ActivityPanelFinishType enum size mismatch");
} // namespace RPG::GameCore
