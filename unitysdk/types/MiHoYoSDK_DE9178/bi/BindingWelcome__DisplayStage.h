#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI {
namespace offsets {
struct BindingWelcome__DisplayStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8459u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BindingWelcome__DisplayStage : ::System::Int32 {
    BindingModeSelection = 1,
    CreateNewAccountPrompt = 2,
};
static_assert(sizeof(BindingWelcome__DisplayStage) == 0x4, "BindingWelcome__DisplayStage enum size mismatch");
} // namespace MiHoYo::SDK::UI
