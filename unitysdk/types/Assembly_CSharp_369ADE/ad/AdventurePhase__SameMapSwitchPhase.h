#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AdventurePhase__SameMapSwitchPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62556u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventurePhase__SameMapSwitchPhase : ::System::Int32 {
    None = 0,
    PreSwitch = 1,
    Switching = 2,
};
static_assert(sizeof(AdventurePhase__SameMapSwitchPhase) == 0x4, "AdventurePhase__SameMapSwitchPhase enum size mismatch");
} // namespace RPG::Client
