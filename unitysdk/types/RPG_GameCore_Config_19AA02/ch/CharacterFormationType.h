#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterFormationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25766u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterFormationType : ::System::Int32 {
    Fixed = 0,
    Team = 1,
    Anchor = 2,
    Follow = 3,
    TeamCenterFollow = 4,
    CustomRefresh = 5,
    Unknown = 6,
};
static_assert(sizeof(CharacterFormationType) == 0x4, "CharacterFormationType enum size mismatch");
} // namespace RPG::GameCore
