#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterVisibilityFollowState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59580u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterVisibilityFollowState : ::System::Int32 {
    None = 0,
    Invisible = 1,
    Visible = 2,
};
static_assert(sizeof(CharacterVisibilityFollowState) == 0x4, "CharacterVisibilityFollowState enum size mismatch");
} // namespace RPG::GameCore
