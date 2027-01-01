#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkMonitorErrorLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46667u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkMonitorErrorLevel : ::System::Int32 {
    ErrorLevel_Message = 1,
    ErrorLevel_Error = 2,
    ErrorLevel_All = 3,
};
static_assert(sizeof(AkMonitorErrorLevel) == 0x4, "AkMonitorErrorLevel enum size mismatch");
