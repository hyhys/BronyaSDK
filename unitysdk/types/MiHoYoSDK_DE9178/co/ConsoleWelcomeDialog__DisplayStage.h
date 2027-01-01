#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleWelcomeDialog__DisplayStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9131u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConsoleWelcomeDialog__DisplayStage : ::System::Int32 {
    BindingModeSelection = 1,
    CreateNewAccountPrompt = 2,
};
static_assert(sizeof(ConsoleWelcomeDialog__DisplayStage) == 0x4, "ConsoleWelcomeDialog__DisplayStage enum size mismatch");
} // namespace MiHoYo::SDK::Console
