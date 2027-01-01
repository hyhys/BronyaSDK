#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElfCustomerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19287u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfCustomerState : ::System::Int32 {
    Unknown = 0,
    Born = 1,
    Order = 2,
    WaitEating = 3,
    PrepareEating = 4,
    Eating = 5,
    Waiting = 6,
    Leave = 7,
    GoDrink = 8,
    GoExtraPay = 8,
};
static_assert(sizeof(ElfCustomerState) == 0x4, "ElfCustomerState enum size mismatch");
} // namespace RPG::GameCore
