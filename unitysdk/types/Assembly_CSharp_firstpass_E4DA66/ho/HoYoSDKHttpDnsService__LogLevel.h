#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct HoYoSDKHttpDnsService__LogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47960u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HoYoSDKHttpDnsService__LogLevel : ::System::Int32 {
    Debug = 0,
    Info = 1,
    Warning = 2,
    Error = 3,
};
static_assert(sizeof(HoYoSDKHttpDnsService__LogLevel) == 0x4, "HoYoSDKHttpDnsService__LogLevel enum size mismatch");
} // namespace MiHoYo::SDK
