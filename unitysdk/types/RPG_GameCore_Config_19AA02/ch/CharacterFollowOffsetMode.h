#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterFollowOffsetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17184u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterFollowOffsetMode : ::System::Int32 {
    World = 0,
    Target = 1,
    TargetTeamFormation = 2,
    TeamCenter = 3,
    EnemyTeamCenter = 4,
    CustomFormationCenter = 5,
};
static_assert(sizeof(CharacterFollowOffsetMode) == 0x4, "CharacterFollowOffsetMode enum size mismatch");
} // namespace RPG::GameCore
