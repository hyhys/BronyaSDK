#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509RevocationFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2684u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class X509RevocationFlag : ::System::Int32 {
    EndCertificateOnly = 0,
    EntireChain = 1,
    ExcludeRoot = 2,
};
static_assert(sizeof(X509RevocationFlag) == 0x4, "X509RevocationFlag enum size mismatch");
} // namespace System::Security::Cryptography::X509Certificates
