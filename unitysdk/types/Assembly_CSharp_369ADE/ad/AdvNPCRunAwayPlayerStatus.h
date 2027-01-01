#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvNPCRunAwayPlayerStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54656u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvNPCRunAwayPlayerStatus : ::System::Int32 {
    Empty = 0,
    SelectRunAwayTargetPoint = 1,
    RunAway = 2,
    LastRunAwaySelect = 3,
    RunAwayEnd = 4,
};
static_assert(sizeof(AdvNPCRunAwayPlayerStatus) == 0x4, "AdvNPCRunAwayPlayerStatus enum size mismatch");
} // namespace RPG::GameCore
