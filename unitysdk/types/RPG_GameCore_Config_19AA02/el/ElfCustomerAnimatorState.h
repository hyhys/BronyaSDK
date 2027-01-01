#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElfCustomerAnimatorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19286u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfCustomerAnimatorState : ::System::Int32 {
    Unknown = 0,
    Idle = 1,
    Walk = 2,
    Sit = 3,
    Eat = 4,
    Happy = 5,
    Angry = 6,
    SitUp = 7,
    Operation = 8,
};
static_assert(sizeof(ElfCustomerAnimatorState) == 0x4, "ElfCustomerAnimatorState enum size mismatch");
} // namespace RPG::GameCore
