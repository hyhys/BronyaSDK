#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIDataSecurityService__CookiesItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9271u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PluginUIDataSecurityService__CookiesItem : ::System::Int32 {
    COOKIE = 0,
    TOGGLE = 1,
    DETAIL_CONTENT = 2,
    DETAIL_BUTTON = 3,
};
static_assert(sizeof(PluginUIDataSecurityService__CookiesItem) == 0x4, "PluginUIDataSecurityService__CookiesItem enum size mismatch");
} // namespace MiHoYo::SDK::PluginUI
