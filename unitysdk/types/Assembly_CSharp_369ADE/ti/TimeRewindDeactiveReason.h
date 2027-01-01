#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindDeactiveReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59837u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindDeactiveReason : ::System::Int32 {
    Debug = 1,
    EraFlip = 2,
    AnimNotMatch = 4,
    ManagerDeactive = 8,
    Task = 16,
};
static_assert(sizeof(TimeRewindDeactiveReason) == 0x4, "TimeRewindDeactiveReason enum size mismatch");
} // namespace RPG::GameCore
