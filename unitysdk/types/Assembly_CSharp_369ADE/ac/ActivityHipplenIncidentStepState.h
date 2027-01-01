#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenIncidentStepState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79123u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityHipplenIncidentStepState : ::System::Int32 {
    None = 0,
    Ready = 1,
    Running = 2,
    Completed = 3,
    Stopped = 4,
};
static_assert(sizeof(ActivityHipplenIncidentStepState) == 0x4, "ActivityHipplenIncidentStepState enum size mismatch");
} // namespace RPG::Client::ActivityHipplen
