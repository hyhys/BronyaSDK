#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinSwitchDayTalker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11996u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinSwitchDayTalker : ::System::Int32 {
    Rin = 0,
    Player = 1,
};
static_assert(sizeof(FateRinSwitchDayTalker) == 0x4, "FateRinSwitchDayTalker enum size mismatch");
} // namespace RPG::GameCore
