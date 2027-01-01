#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelAuthStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8670u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoChannelAuthStatus : ::System::Int32 {
    SignIn = 0,
    SignOut = 1,
};
static_assert(sizeof(HoYoChannelAuthStatus) == 0x4, "HoYoChannelAuthStatus enum size mismatch");
} // namespace MiHoYo::SDK::PC::OS
