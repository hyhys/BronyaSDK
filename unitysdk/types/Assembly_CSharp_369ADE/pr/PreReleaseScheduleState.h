#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PreReleaseScheduleState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69842u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PreReleaseScheduleState : ::System::Int32 {
    None = 0,
    NotStarted = 1,
    InSchedule = 2,
    Expired = 3,
};
static_assert(sizeof(PreReleaseScheduleState) == 0x4, "PreReleaseScheduleState enum size mismatch");
} // namespace RPG::Client
