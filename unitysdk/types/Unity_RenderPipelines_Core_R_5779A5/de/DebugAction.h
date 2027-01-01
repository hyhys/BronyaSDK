#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37200u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebugAction : ::System::Int32 {
    EnableDebugMenu = 0,
    PreviousDebugPanel = 1,
    NextDebugPanel = 2,
    Action = 3,
    MakePersistent = 4,
    MoveVertical = 5,
    MoveHorizontal = 6,
    Multiplier = 7,
    ResetAll = 8,
    DebugActionCount = 9,
};
static_assert(sizeof(DebugAction) == 0x4, "DebugAction enum size mismatch");
} // namespace UnityEngine::Rendering
