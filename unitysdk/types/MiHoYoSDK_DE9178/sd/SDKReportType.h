#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct SDKReportType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7621u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDKReportType : ::System::Int32 {
    Default = 0,
    Performance = 1,
    CNPayPlat = 2,
};
static_assert(sizeof(SDKReportType) == 0x4, "SDKReportType enum size mismatch");
} // namespace MiHoYo::SDK
