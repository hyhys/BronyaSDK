#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleBuffEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17685u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleBuffEffect : ::System::Int32 {
    ChangeValue = 0,
    ActionCountToAttack = 1,
    ImmuneDamage = 2,
    TransferDamageToSource = 3,
    ForceLaunchToSource = 4,
};
static_assert(sizeof(MarbleBuffEffect) == 0x4, "MarbleBuffEffect enum size mismatch");
} // namespace RPG::GameCore
