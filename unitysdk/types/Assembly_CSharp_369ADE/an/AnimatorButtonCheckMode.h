#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AnimatorButtonCheckMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatorButtonCheckMode : ::System::Int32 {
    Defualt = 0,
    UsingChecker = 1,
    EnableClick = 2,
};
static_assert(sizeof(AnimatorButtonCheckMode) == 0x4, "AnimatorButtonCheckMode enum size mismatch");
} // namespace RPG::Client
