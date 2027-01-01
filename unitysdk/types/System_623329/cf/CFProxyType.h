#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Net {
namespace offsets {
struct CFProxyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2414u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CFProxyType : ::System::Int32 {
    None = 0,
    AutoConfigurationUrl = 1,
    AutoConfigurationJavaScript = 2,
    FTP = 3,
    HTTP = 4,
    HTTPS = 5,
    SOCKS = 6,
};
static_assert(sizeof(CFProxyType) == 0x4, "CFProxyType enum size mismatch");
} // namespace Mono::Net
