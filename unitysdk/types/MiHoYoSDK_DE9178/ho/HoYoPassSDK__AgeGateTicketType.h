#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__AgeGateTicketType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8347u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__AgeGateTicketType : ::System::Int32 {
    Register = 1,
    Login = 2,
};
static_assert(sizeof(HoYoPassSDK__AgeGateTicketType) == 0x4, "HoYoPassSDK__AgeGateTicketType enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
