#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatPVPMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79715u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DiceCombatPVPMode : ::System::Int32 {
    FreeMatch = 1,
    Friend = 2,
};
static_assert(sizeof(DiceCombatPVPMode) == 0x4, "DiceCombatPVPMode enum size mismatch");
} // namespace RPG::Client::DiceCombat
