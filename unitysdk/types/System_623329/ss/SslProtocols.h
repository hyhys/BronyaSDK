#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Authentication {
namespace offsets {
struct SslProtocols_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2669u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SslProtocols : ::System::Int32 {
    None = 0,
    Ssl2 = 12,
    Ssl3 = 48,
    Tls = 192,
    Tls11 = 768,
    Tls12 = 3072,
    Default = 240,
};
static_assert(sizeof(SslProtocols) == 0x4, "SslProtocols enum size mismatch");
} // namespace System::Security::Authentication
