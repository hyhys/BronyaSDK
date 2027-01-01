#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RollingSubtitlesDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25968u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RollingSubtitlesDisplayType : ::System::Int32 {
    fullScreen = 0,
    Scroll = 1,
};
static_assert(sizeof(RollingSubtitlesDisplayType) == 0x4, "RollingSubtitlesDisplayType enum size mismatch");
} // namespace RPG::GameCore
