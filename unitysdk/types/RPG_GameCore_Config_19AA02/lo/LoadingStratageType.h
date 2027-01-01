#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LoadingStratageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10874u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadingStratageType : ::System::Int32 {
    Default = 0,
    Legacy = 1,
    StoryLine = 2,
    PamSnore = 3,
    EnterDream = 4,
    ExitDream = 5,
    Plain = 6,
    AmphoreusDay = 7,
    AmphoreusNight = 8,
    WhiteBackground = 9,
};
static_assert(sizeof(LoadingStratageType) == 0x4, "LoadingStratageType enum size mismatch");
} // namespace RPG::GameCore
