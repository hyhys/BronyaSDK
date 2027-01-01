#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OAuthType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9393u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OAuthType : ::System::Int32 {
    Apple = 0,
    Google = 1,
    Facebook = 2,
    Twitter = 3,
    Discord = 4,
};
static_assert(sizeof(OAuthType) == 0x4, "OAuthType enum size mismatch");
} // namespace MiHoYo::SDK::Win
