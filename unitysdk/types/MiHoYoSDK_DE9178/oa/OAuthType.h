#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct OAuthType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8508u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OAuthType : ::System::Int32 {
    Apple = 0,
    Google = 1,
    Facebook = 3,
    Twitter = 4,
    Discord = 5,
};
static_assert(sizeof(OAuthType) == 0x4, "OAuthType enum size mismatch");
} // namespace MiHoYo::SDK::UI::Internal::OS
