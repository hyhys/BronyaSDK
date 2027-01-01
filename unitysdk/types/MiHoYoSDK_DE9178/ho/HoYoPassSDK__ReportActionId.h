#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__ReportActionId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__ReportActionId : ::System::Int32 {
    unknownId = 0,
    login = 1002,
    verify_ = 1004,
    appLogoff = 1102,
    otherLogin = 1107,
    comboLogin = 102,
    comboAgeGate = 1017,
};
static_assert(sizeof(HoYoPassSDK__ReportActionId) == 0x4, "HoYoPassSDK__ReportActionId enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
