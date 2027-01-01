#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterEmoState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61446u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterEmoState : ::System::Int32 {
    Default = 0,
    Visual = 1,
    Hit = 2,
    Stun = 3,
};
static_assert(sizeof(CharacterEmoState) == 0x4, "CharacterEmoState enum size mismatch");
} // namespace RPG::GameCore
