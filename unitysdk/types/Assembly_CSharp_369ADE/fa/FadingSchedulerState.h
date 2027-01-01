#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct FadingSchedulerState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77313u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadingSchedulerState : ::System::Int32 {
    PendingAdd = 0,
    Active = 1,
    ResolvingImmediateFinish = 2,
    Ticking = 3,
    PendingRemove = 4,
    Removed = 5,
};
static_assert(sizeof(FadingSchedulerState) == 0x4, "FadingSchedulerState enum size mismatch");
} // namespace RPG::Client::OpenWorld
