#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct FadingConsequenceClass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77318u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadingConsequenceClass : ::System::Int32 {
    Transition = 0,
    VisibleShow = 1,
    HideVisualOnly = 2,
    HideWithRelease = 3,
    HideToPreload = 4,
};
static_assert(sizeof(FadingConsequenceClass) == 0x4, "FadingConsequenceClass enum size mismatch");
} // namespace RPG::Client::OpenWorld
