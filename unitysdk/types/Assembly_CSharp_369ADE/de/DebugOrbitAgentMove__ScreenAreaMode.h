#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DebugOrbitAgentMove__ScreenAreaMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48971u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebugOrbitAgentMove__ScreenAreaMode : ::System::Int32 {
    Rect = 0,
    Ellipse = 1,
    Circle = 2,
};
static_assert(sizeof(DebugOrbitAgentMove__ScreenAreaMode) == 0x4, "DebugOrbitAgentMove__ScreenAreaMode enum size mismatch");
