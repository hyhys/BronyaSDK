#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509ChainStatusFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2682u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class X509ChainStatusFlags : ::System::Int32 {
    NoError = 0,
    NotTimeValid = 1,
    NotTimeNested = 2,
    Revoked = 4,
    NotSignatureValid = 8,
    NotValidForUsage = 16,
    UntrustedRoot = 32,
    RevocationStatusUnknown = 64,
    Cyclic = 128,
    InvalidExtension = 256,
    InvalidPolicyConstraints = 512,
    InvalidBasicConstraints = 1024,
    InvalidNameConstraints = 2048,
    HasNotSupportedNameConstraint = 4096,
    HasNotDefinedNameConstraint = 8192,
    HasNotPermittedNameConstraint = 16384,
    HasExcludedNameConstraint = 32768,
    PartialChain = 65536,
    CtlNotTimeValid = 131072,
    CtlNotSignatureValid = 262144,
    CtlNotValidForUsage = 524288,
    OfflineRevocation = 16777216,
    NoIssuanceChainPolicy = 33554432,
    ExplicitDistrust = 67108864,
    HasNotSupportedCriticalExtension = 134217728,
    HasWeakSignature = 1048576,
};
static_assert(sizeof(X509ChainStatusFlags) == 0x4, "X509ChainStatusFlags enum size mismatch");
} // namespace System::Security::Cryptography::X509Certificates
