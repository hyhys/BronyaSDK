#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LoadingDescGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14504u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LoadingDescGroup : ::System::Int32 {
    None = 0,
    Default = 1,
    StoryLine = 2,
    World100 = 3100,
    World101 = 3101,
    World201 = 3201,
    World301 = 3301,
    World401 = 3401,
    World501 = 3501,
    World601 = 3601,
    World602 = 3602,
    NormalRule = 401,
    NormalIP = 402,
};
static_assert(sizeof(LoadingDescGroup) == 0x4, "LoadingDescGroup enum size mismatch");
} // namespace RPG::GameCore
