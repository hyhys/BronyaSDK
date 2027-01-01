#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FNLEMEHLPDI__RegisterNoCheckDistrictLeaveStateReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59854u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FNLEMEHLPDI__RegisterNoCheckDistrictLeaveStateReason : ::System::Int32 {
    TimeRewindManagerHitPlayerCallbackExecuting = 0,
    InSwitchHandMode = 1,
};
static_assert(sizeof(FNLEMEHLPDI__RegisterNoCheckDistrictLeaveStateReason) == 0x4, "FNLEMEHLPDI__RegisterNoCheckDistrictLeaveStateReason enum size mismatch");
