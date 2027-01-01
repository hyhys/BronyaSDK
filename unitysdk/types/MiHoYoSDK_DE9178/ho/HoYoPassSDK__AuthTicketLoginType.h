#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__AuthTicketLoginType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8342u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__AuthTicketLoginType : ::System::Int32 {
    Unknown = 0,
    LoginByHoYoPlay = 1,
    AutoLoginAfterRegister = 2,
};
static_assert(sizeof(HoYoPassSDK__AuthTicketLoginType) == 0x4, "HoYoPassSDK__AuthTicketLoginType enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
