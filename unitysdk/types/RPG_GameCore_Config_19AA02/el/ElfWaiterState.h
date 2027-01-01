#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElfWaiterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19289u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfWaiterState : ::System::Int32 {
    Unknown = 0,
    Wait = 1,
    Sleep_ = 2,
    Delivery = 3,
    Cleaning = 4,
    CleaningObstacle = 5,
    ProcessEvent = 6,
    TimeOverPerform = 7,
    SuperEvent = 8,
};
static_assert(sizeof(ElfWaiterState) == 0x4, "ElfWaiterState enum size mismatch");
} // namespace RPG::GameCore
