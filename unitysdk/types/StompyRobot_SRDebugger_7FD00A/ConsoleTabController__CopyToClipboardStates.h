#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::UI::Tabs {
namespace offsets {
struct ConsoleTabController__CopyToClipboardStates_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39575u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConsoleTabController__CopyToClipboardStates : ::System::Int32 {
    Hidden = 0,
    Visible = 1,
    Activated = 2,
};
static_assert(sizeof(ConsoleTabController__CopyToClipboardStates) == 0x4, "ConsoleTabController__CopyToClipboardStates enum size mismatch");
} // namespace SRDebugger::UI::Tabs
