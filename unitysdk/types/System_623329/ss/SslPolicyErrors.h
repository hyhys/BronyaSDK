#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Security {
namespace offsets {
struct SslPolicyErrors_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2925u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SslPolicyErrors : ::System::Int32 {
    None = 0,
    RemoteCertificateNotAvailable = 1,
    RemoteCertificateNameMismatch = 2,
    RemoteCertificateChainErrors = 4,
};
static_assert(sizeof(SslPolicyErrors) == 0x4, "SslPolicyErrors enum size mismatch");
} // namespace System::Net::Security
