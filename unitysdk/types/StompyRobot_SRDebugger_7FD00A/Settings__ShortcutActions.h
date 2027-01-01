#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger {
namespace offsets {
struct Settings__ShortcutActions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39562u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Settings__ShortcutActions : ::System::Int32 {
    None = 0,
    OpenSystemInfoTab = 1,
    OpenConsoleTab = 2,
    OpenCommonOptionsTab = 3,
    OpenProfilerTab = 4,
    OpenBugReporterTab = 5,
    ClosePanel = 6,
    OpenPanel = 7,
    TogglePanel = 8,
    ShowBugReportPopover = 9,
    ToggleDockedConsole = 10,
    ToggleDockedProfiler = 11,
};
static_assert(sizeof(Settings__ShortcutActions) == 0x4, "Settings__ShortcutActions enum size mismatch");
} // namespace SRDebugger
