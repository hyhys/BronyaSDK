#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindEntitySpecialControlModeSetPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59835u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TimeRewindEntitySpecialControlModeSetPriority : ::System::Int32 {
    Default = 0,
    GlobalSet = 1,
};
static_assert(sizeof(TimeRewindEntitySpecialControlModeSetPriority) == 0x4, "TimeRewindEntitySpecialControlModeSetPriority enum size mismatch");
} // namespace RPG::GameCore
