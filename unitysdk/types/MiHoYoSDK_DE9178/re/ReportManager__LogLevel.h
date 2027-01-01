#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct ReportManager__LogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8406u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReportManager__LogLevel : ::System::Int32 {
    Default = 0,
    USMinor = 1,
};
static_assert(sizeof(ReportManager__LogLevel) == 0x4, "ReportManager__LogLevel enum size mismatch");
} // namespace MiHoYo::SDK::HoYoPass
