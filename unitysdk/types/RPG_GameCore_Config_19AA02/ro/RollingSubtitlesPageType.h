#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RollingSubtitlesPageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25969u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RollingSubtitlesPageType : ::System::Int32 {
    MainTitle = 0,
    SubTitle = 1,
    Space = 2,
    Actor = 3,
};
static_assert(sizeof(RollingSubtitlesPageType) == 0x4, "RollingSubtitlesPageType enum size mismatch");
} // namespace RPG::GameCore
