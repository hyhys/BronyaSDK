#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimAvatarMoveAbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17488u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimAvatarMoveAbility : ::System::UInt32 {
    None = 0u,
    Ladder = 1u,
    Slide = 2u,
    DropOneSidePass = 4u,
};
static_assert(sizeof(FiveDimAvatarMoveAbility) == 0x4, "FiveDimAvatarMoveAbility enum size mismatch");
} // namespace RPG::GameCore
