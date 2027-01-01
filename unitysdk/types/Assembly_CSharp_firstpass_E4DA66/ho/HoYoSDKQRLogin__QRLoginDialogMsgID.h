#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct HoYoSDKQRLogin__QRLoginDialogMsgID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48642u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoSDKQRLogin__QRLoginDialogMsgID : ::System::Int32 {
    QR_CODE_LOADING = 0,
    QR_CODE_SUCCESS = 1,
    QR_CODE_OVERDUE = 2,
    QR_CODE_NETWORK_ERROR = 3,
    QR_CODE_SCAN_SUCCESS = 4,
    QR_CODE_LOGIN_SUCCESS = 5,
};
static_assert(sizeof(HoYoSDKQRLogin__QRLoginDialogMsgID) == 0x4, "HoYoSDKQRLogin__QRLoginDialogMsgID enum size mismatch");
} // namespace MiHoYo::SDK::PluginUI
