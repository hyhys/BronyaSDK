#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CharacterArtModelEffectBehavior__FollowMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73432u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterArtModelEffectBehavior__FollowMode : ::System::Int32 {
    None = 0,
    Fixed = 1,
};
static_assert(sizeof(CharacterArtModelEffectBehavior__FollowMode) == 0x4, "CharacterArtModelEffectBehavior__FollowMode enum size mismatch");
} // namespace RPG::Client
