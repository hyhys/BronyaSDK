#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PS {
namespace offsets {
struct PSWelcomeDialog__DisplayStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9060u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PSWelcomeDialog__DisplayStage : ::System::Int32 {
    BindingModeSelection = 1,
    CreateNewAccountPrompt = 2,
};
static_assert(sizeof(PSWelcomeDialog__DisplayStage) == 0x4, "PSWelcomeDialog__DisplayStage enum size mismatch");
} // namespace MiHoYo::SDK::PS
