#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::ReporterUtil {
namespace offsets {
struct ReporterDataItem__TimeStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48518u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReporterDataItem__TimeStatus : ::System::Int32 {
    None = 0,
    BeginTimeSetted = 1,
    EndTimeSetted = 2,
};
static_assert(sizeof(ReporterDataItem__TimeStatus) == 0x4, "ReporterDataItem__TimeStatus enum size mismatch");
} // namespace MiHoYo::SDK::ReporterUtil
