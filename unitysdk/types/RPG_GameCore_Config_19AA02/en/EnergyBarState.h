#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EnergyBarState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25779u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnergyBarState : ::System::Int32 {
    Keep = 0,
    Normal = 1,
    CoolDown = 2,
    Active = 3,
    Disable = 4,
    Custom1 = 5,
};
static_assert(sizeof(EnergyBarState) == 0x4, "EnergyBarState enum size mismatch");
} // namespace RPG::GameCore
