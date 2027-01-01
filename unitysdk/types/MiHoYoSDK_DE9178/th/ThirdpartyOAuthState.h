#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI::OS {
namespace offsets {
struct ThirdpartyOAuthState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8540u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ThirdpartyOAuthState : ::System::Int32 {
    Unknown = 0,
    Waiting = 1,
    Timeout = 2,
    Failed = 3,
};
static_assert(sizeof(ThirdpartyOAuthState) == 0x4, "ThirdpartyOAuthState enum size mismatch");
} // namespace MiHoYo::SDK::UI::OS
