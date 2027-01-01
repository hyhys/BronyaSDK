#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security::Interface {
namespace offsets {
struct AlertDescription_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2282u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlertDescription : ::System::Byte {
    CloseNotify = 0u,
    UnexpectedMessage = 10u,
    BadRecordMAC = 20u,
    DecryptionFailed_RESERVED = 21u,
    RecordOverflow = 22u,
    DecompressionFailure = 30u,
    HandshakeFailure = 40u,
    NoCertificate_RESERVED = 41u,
    BadCertificate = 42u,
    UnsupportedCertificate = 43u,
    CertificateRevoked = 44u,
    CertificateExpired = 45u,
    CertificateUnknown = 46u,
    IlegalParameter = 47u,
    UnknownCA = 48u,
    AccessDenied = 49u,
    DecodeError = 50u,
    DecryptError = 51u,
    ExportRestriction = 60u,
    ProtocolVersion = 70u,
    InsuficientSecurity = 71u,
    InternalError = 80u,
    UserCancelled = 90u,
    NoRenegotiation = 100u,
    UnsupportedExtension = 110u,
};
static_assert(sizeof(AlertDescription) == 0x1, "AlertDescription enum size mismatch");
} // namespace Mono::Security::Interface
