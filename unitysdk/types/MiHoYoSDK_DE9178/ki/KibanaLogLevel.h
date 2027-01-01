#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct KibanaLogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7596u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KibanaLogLevel : ::System::Int32 {
    Trace = 0,
    Debug = 1,
    Info = 2,
    Warning = 3,
    Error = 4,
};
static_assert(sizeof(KibanaLogLevel) == 0x4, "KibanaLogLevel enum size mismatch");
} // namespace MiHoYo::SDK
