#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKProtocolWithJoypad__ProtocolWithJoyPadAdapterMsgID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48640u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoSDKProtocolWithJoypad__ProtocolWithJoyPadAdapterMsgID : ::System::Int32 {
    UNKNOWN_ = -1,
    SET_JOYPAD_ENABLE = 0,
    SET_JOYPAD_TYPE = 1,
    SET_JOYPAD_EXCHANGE = 2,
};
static_assert(sizeof(HoYoSDKProtocolWithJoypad__ProtocolWithJoyPadAdapterMsgID) == 0x4, "HoYoSDKProtocolWithJoypad__ProtocolWithJoyPadAdapterMsgID enum size mismatch");
} // namespace MiHoYo::SDK::PluginUI
