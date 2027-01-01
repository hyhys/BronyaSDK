#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElfTakeOutState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19288u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfTakeOutState : ::System::Int32 {
    Unknown = 0,
    Order = 1,
    WaitTakeOut = 2,
    WaitDelivery = 4,
    DeliverTakeOut = 3,
    Waiting = 4,
};
static_assert(sizeof(ElfTakeOutState) == 0x4, "ElfTakeOutState enum size mismatch");
} // namespace RPG::GameCore
