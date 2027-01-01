#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TimeRewindControlManager__ExitControlModeStep_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63367u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindControlManager__ExitControlModeStep : ::System::Int32 {
    None = 0,
    Step1 = 1,
};
static_assert(sizeof(TimeRewindControlManager__ExitControlModeStep) == 0x4, "TimeRewindControlManager__ExitControlModeStep enum size mismatch");
} // namespace RPG::Client
