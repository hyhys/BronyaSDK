#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterSomatoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17155u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterSomatoType : ::System::Int32 {
    MiddleMonster = 0,
    MiddleAvatar = 1,
    LittleMonster = 2,
    LittleAvatar = 3,
    LargeMonster = 4,
    LargeAvatar = 5,
    MiddleFakeAvatar = 6,
    FloatingFakeAvatar = 7,
    LittleFakeAvatar = 8,
    TallFakeAvatar = 9,
    LargeFakeAvatar = 10,
    SmallServant = 11,
    MiddleServant = 12,
    LargeServant = 13,
    Unknown = 14,
};
static_assert(sizeof(CharacterSomatoType) == 0x4, "CharacterSomatoType enum size mismatch");
} // namespace RPG::GameCore
