#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct ReporterDataItem__ItemField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48516u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReporterDataItem__ItemField : ::System::Int32 {
    Duration = 0,
    StartTime = 1,
};
static_assert(sizeof(ReporterDataItem__ItemField) == 0x4, "ReporterDataItem__ItemField enum size mismatch");
} // namespace MiHoYo::SDK::ReporterUtil
