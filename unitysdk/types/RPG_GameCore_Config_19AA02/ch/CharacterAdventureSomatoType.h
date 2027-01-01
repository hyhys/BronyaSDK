#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterAdventureSomatoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17156u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterAdventureSomatoType : ::System::Int32 {
    Normal = 0,
    LargeMonster = 1,
};
static_assert(sizeof(CharacterAdventureSomatoType) == 0x4, "CharacterAdventureSomatoType enum size mismatch");
} // namespace RPG::GameCore
