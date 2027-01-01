#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__AgeGateInfoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8348u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__AgeGateInfoType : ::System::Int32 {
    Unknown = 0,
    Birthday = 1,
    ParentEmail = 2,
};
static_assert(sizeof(HoYoPassSDK__AgeGateInfoType) == 0x4, "HoYoPassSDK__AgeGateInfoType enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
