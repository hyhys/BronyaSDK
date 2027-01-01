#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TurnCountCalcMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19075u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TurnCountCalcMethod : ::System::Int32 {
    Total = 0,
    LightTeam = 1,
    DarkTeam = 2,
};
static_assert(sizeof(TurnCountCalcMethod) == 0x4, "TurnCountCalcMethod enum size mismatch");
} // namespace RPG::GameCore
