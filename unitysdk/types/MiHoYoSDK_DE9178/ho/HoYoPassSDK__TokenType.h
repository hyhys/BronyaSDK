#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__TokenType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8344u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__TokenType : ::System::Int32 {
    Unknown = 0,
    SToken = 1,
    LToken = 2,
    CookieToken = 4,
    GameToken = 8,
};
static_assert(sizeof(HoYoPassSDK__TokenType) == 0x4, "HoYoPassSDK__TokenType enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
