#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterMovementTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59304u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterMovementTiming : ::System::Int32 {
    Ignore = 0,
    LateUpdate = 1,
    AnimatorMove = 2,
};
static_assert(sizeof(CharacterMovementTiming) == 0x4, "CharacterMovementTiming enum size mismatch");
} // namespace RPG::GameCore
