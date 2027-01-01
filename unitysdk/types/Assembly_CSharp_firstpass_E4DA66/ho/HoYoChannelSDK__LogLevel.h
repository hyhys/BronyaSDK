#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoChannelSDK__LogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48406u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoChannelSDK__LogLevel : ::System::Int32 {
    Trace = 0,
    Debug = 1,
    Info = 2,
    Warning = 3,
    Error = 4,
};
static_assert(sizeof(HoYoChannelSDK__LogLevel) == 0x4, "HoYoChannelSDK__LogLevel enum size mismatch");
} // namespace MiHoYo::SDK
