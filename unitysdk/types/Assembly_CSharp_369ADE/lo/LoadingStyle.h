#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LoadingStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76431u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadingStyle : ::System::Int32 {
    LoadingStyleWhite = 0,
    LoadingStyleBlack = 1,
    LoadingStyleDefault = 2,
    LoadingStyleAdditivePreload = 3,
    LoadingStoryLine = 4,
    LoadingPamSnore = 5,
    AmphoreusDay = 6,
    AmphoreusNight = 7,
};
static_assert(sizeof(LoadingStyle) == 0x4, "LoadingStyle enum size mismatch");
} // namespace RPG::Client
