#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElfWaiterAnimatorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19285u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfWaiterAnimatorState : ::System::Int32 {
    Unknown = 0,
    Idle = 1,
    Walk = 2,
    Delivery = 3,
    Clean = 4,
    Putdown = 5,
    Sleep_ = 6,
    Happy = 7,
};
static_assert(sizeof(ElfWaiterAnimatorState) == 0x4, "ElfWaiterAnimatorState enum size mismatch");
} // namespace RPG::GameCore
