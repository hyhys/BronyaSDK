#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIBridgeNotifyMessageId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9292u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PluginUIBridgeNotifyMessageId : ::System::Int32 {
    ON_SHOW_ELEMENT = 1,
    ON_HIDE_ELEMENT = 2,
    ON_ELEMENT_STATUS_CHANGED = 3,
};
static_assert(sizeof(PluginUIBridgeNotifyMessageId) == 0x4, "PluginUIBridgeNotifyMessageId enum size mismatch");
} // namespace MiHoYo::SDK::PluginUI
