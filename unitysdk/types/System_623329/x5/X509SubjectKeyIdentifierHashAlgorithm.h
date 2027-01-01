#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509SubjectKeyIdentifierHashAlgorithm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2686u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class X509SubjectKeyIdentifierHashAlgorithm : ::System::Int32 {
    Sha1 = 0,
    ShortSha1 = 1,
    CapiSha1 = 2,
};
static_assert(sizeof(X509SubjectKeyIdentifierHashAlgorithm) == 0x4, "X509SubjectKeyIdentifierHashAlgorithm enum size mismatch");
} // namespace System::Security::Cryptography::X509Certificates
