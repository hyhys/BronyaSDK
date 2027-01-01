#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509VerificationFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2687u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class X509VerificationFlags : ::System::Int32 {
    NoFlag = 0,
    IgnoreNotTimeValid = 1,
    IgnoreCtlNotTimeValid = 2,
    IgnoreNotTimeNested = 4,
    IgnoreInvalidBasicConstraints = 8,
    AllowUnknownCertificateAuthority = 16,
    IgnoreWrongUsage = 32,
    IgnoreInvalidName = 64,
    IgnoreInvalidPolicy = 128,
    IgnoreEndRevocationUnknown = 256,
    IgnoreCtlSignerRevocationUnknown = 512,
    IgnoreCertificateAuthorityRevocationUnknown = 1024,
    IgnoreRootRevocationUnknown = 2048,
    AllFlags = 4095,
};
static_assert(sizeof(X509VerificationFlags) == 0x4, "X509VerificationFlags enum size mismatch");
} // namespace System::Security::Cryptography::X509Certificates
