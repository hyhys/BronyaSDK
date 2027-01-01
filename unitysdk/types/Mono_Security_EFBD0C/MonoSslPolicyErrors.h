#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security::Interface {
namespace offsets {
struct MonoSslPolicyErrors_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2291u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoSslPolicyErrors : ::System::Int32 {
    None = 0,
    RemoteCertificateNotAvailable = 1,
    RemoteCertificateNameMismatch = 2,
    RemoteCertificateChainErrors = 4,
};
static_assert(sizeof(MonoSslPolicyErrors) == 0x4, "MonoSslPolicyErrors enum size mismatch");
} // namespace Mono::Security::Interface
