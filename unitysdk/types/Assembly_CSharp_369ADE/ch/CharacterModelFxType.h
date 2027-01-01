#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterModelFxType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59548u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterModelFxType : ::System::Int32 {
    SelectFriend = 0,
    SelectEnemy = 1,
    Chooseable_Friend = 2,
    Chooseable_Enemy = 3,
    UnChooseable = 4,
};
static_assert(sizeof(CharacterModelFxType) == 0x4, "CharacterModelFxType enum size mismatch");
} // namespace RPG::GameCore
