#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterMotionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10744u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterMotionMode : ::System::Int32 {
    Default = 0,
    ForceWalk = 1,
    ForceRun = 2,
    ForbidFastRun = 3,
    ForbidWalk = 4,
};
static_assert(sizeof(CharacterMotionMode) == 0x4, "CharacterMotionMode enum size mismatch");
} // namespace RPG::GameCore
