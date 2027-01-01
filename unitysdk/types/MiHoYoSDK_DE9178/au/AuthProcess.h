#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Win {
namespace offsets {
struct AuthProcess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9394u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AuthProcess : ::System::Int32 {
    Waiting = 0,
    Timeout = 1,
    Failed = 2,
};
static_assert(sizeof(AuthProcess) == 0x4, "AuthProcess enum size mismatch");
} // namespace MiHoYo::SDK::Win
