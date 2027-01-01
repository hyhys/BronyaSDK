#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct LogisticsRobotState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83622u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogisticsRobotState : ::System::Int32 {
    NoActivate = 0,
    ActivatedNotLoad = 1,
    Loaded = 2,
    ReachEnd = 3,
};
static_assert(sizeof(LogisticsRobotState) == 0x4, "LogisticsRobotState enum size mismatch");
} // namespace RPG::Client::Prop
