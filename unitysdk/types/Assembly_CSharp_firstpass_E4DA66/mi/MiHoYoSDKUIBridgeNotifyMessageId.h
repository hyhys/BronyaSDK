#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct MiHoYoSDKUIBridgeNotifyMessageId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48658u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MiHoYoSDKUIBridgeNotifyMessageId : ::System::Int32 {
    ON_SHOW_ELEMENT = 1,
    ON_HIDE_ELEMENT = 2,
    ON_ELEMENT_STATUS_CHANGED = 3,
    ON_RECEIVED_CUSTOM_MESSAGE = 999,
};
static_assert(sizeof(MiHoYoSDKUIBridgeNotifyMessageId) == 0x4, "MiHoYoSDKUIBridgeNotifyMessageId enum size mismatch");
} // namespace MiHoYo::SDK::PluginUI
