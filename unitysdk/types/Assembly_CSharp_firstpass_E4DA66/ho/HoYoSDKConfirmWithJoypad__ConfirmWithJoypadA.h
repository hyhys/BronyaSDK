#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKConfirmWithJoypad__ConfirmWithJoypadAdapterMsgID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48625u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoSDKConfirmWithJoypad__ConfirmWithJoypadAdapterMsgID : ::System::Int32 {
    UNKNOWN_ = -1,
    SET_JOYPAD_ENABLE = 0,
    SET_JOYPAD_TYPE = 1,
    SET_JOYPAD_EXCHANGE = 2,
};
static_assert(sizeof(HoYoSDKConfirmWithJoypad__ConfirmWithJoypadAdapterMsgID) == 0x4, "HoYoSDKConfirmWithJoypad__ConfirmWithJoypadAdapterMsgID enum size mismatch");
} // namespace MiHoYo::SDK::PluginUI
