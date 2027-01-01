#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ScenenLightManager {
namespace offsets {
struct FadingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51045u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadingState : ::System::Int32 {
    FadingOut = -1,
    FadingIn = 1,
    NoFading = 0,
};
static_assert(sizeof(FadingState) == 0x4, "FadingState enum size mismatch");
} // namespace ScenenLightManager
