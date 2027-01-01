#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenInteractController__InnerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79145u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityHipplenInteractController__InnerState : ::System::Int32 {
    None = 0,
    Interacting = 1,
    FinalInteract = 2,
    FinalPerformance = 3,
    Completed = 4,
};
static_assert(sizeof(ActivityHipplenInteractController__InnerState) == 0x4, "ActivityHipplenInteractController__InnerState enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
