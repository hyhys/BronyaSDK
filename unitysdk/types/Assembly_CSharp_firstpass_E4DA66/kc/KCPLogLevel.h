#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::KCP {
namespace offsets {
struct KCPLogLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48561u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KCPLogLevel : ::System::Int32 {
    Debug = 0,
    Info = 1,
    Warning = 2,
    Error = 3,
};
static_assert(sizeof(KCPLogLevel) == 0x4, "KCPLogLevel enum size mismatch");
} // namespace MiHoYo::SDK::KCP
