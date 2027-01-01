#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct HoYoPassSDK__ReportLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8352u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoPassSDK__ReportLevel : ::System::Int32 {
    trace = 0,
    debug = 1,
    info = 2,
    warning = 3,
    error = 4,
};
static_assert(sizeof(HoYoPassSDK__ReportLevel) == 0x4, "HoYoPassSDK__ReportLevel enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
