#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterFollowDirMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17185u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterFollowDirMode : ::System::Int32 {
    Target = 0,
    Camera = 1,
    LightTeamToDarkTeamCenter = 2,
    SelfToEnemyCenter = 3,
};
static_assert(sizeof(CharacterFollowDirMode) == 0x4, "CharacterFollowDirMode enum size mismatch");
} // namespace RPG::GameCore
