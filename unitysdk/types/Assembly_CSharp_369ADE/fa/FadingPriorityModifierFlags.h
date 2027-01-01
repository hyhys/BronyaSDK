#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct FadingPriorityModifierFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77321u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadingPriorityModifierFlags : ::System::Int32 {
    None = 0,
    FastFading = 1,
    SwitchInVision = 2,
    NearUplift = 4,
    XLUplift = 8,
    TimeoutPromote = 16,
};
static_assert(sizeof(FadingPriorityModifierFlags) == 0x4, "FadingPriorityModifierFlags enum size mismatch");
} // namespace RPG::Client::OpenWorld
