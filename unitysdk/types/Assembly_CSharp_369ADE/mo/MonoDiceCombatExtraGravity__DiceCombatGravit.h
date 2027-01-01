#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoDiceCombatExtraGravity__DiceCombatGravitySimulateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66194u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoDiceCombatExtraGravity__DiceCombatGravitySimulateMode : ::System::Int32 {
    Force = 0,
    Acceleration = 1,
};
static_assert(sizeof(MonoDiceCombatExtraGravity__DiceCombatGravitySimulateMode) == 0x4, "MonoDiceCombatExtraGravity__DiceCombatGravitySimulateMode enum size mismatch");
} // namespace RPG::Client
