#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security::Interface {
namespace offsets {
struct TlsProtocols_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2298u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TlsProtocols : ::System::Int32 {
    Zero = 0,
    Tls10Client = 128,
    Tls10Server = 64,
    Tls10 = 192,
    Tls11Client = 512,
    Tls11Server = 256,
    Tls11 = 768,
    Tls12Client = 2048,
    Tls12Server = 1024,
    Tls12 = 3072,
    ClientMask = 2688,
    ServerMask = 1344,
};
static_assert(sizeof(TlsProtocols) == 0x4, "TlsProtocols enum size mismatch");
} // namespace Mono::Security::Interface
