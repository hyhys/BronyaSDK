#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DelayNotifyTiming_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64786u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DelayNotifyTiming : ::System::Int32 {
    AdvEntered = 0,
    AdvHideLoadingPage = 1,
};
static_assert(sizeof(DelayNotifyTiming) == 0x4, "DelayNotifyTiming enum size mismatch");
} // namespace RPG::Client
