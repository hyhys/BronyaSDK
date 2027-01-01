#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct HandheldWelcomeDialog__DisplayStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8938u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HandheldWelcomeDialog__DisplayStage : ::System::Int32 {
    BindingModeSelection = 1,
    CreateNewAccountPrompt = 2,
};
static_assert(sizeof(HandheldWelcomeDialog__DisplayStage) == 0x4, "HandheldWelcomeDialog__DisplayStage enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
