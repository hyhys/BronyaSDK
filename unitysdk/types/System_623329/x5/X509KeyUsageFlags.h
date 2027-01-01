#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509KeyUsageFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2683u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class X509KeyUsageFlags : ::System::Int32 {
    None = 0,
    EncipherOnly = 1,
    CrlSign = 2,
    KeyCertSign = 4,
    KeyAgreement = 8,
    DataEncipherment = 16,
    KeyEncipherment = 32,
    NonRepudiation = 64,
    DigitalSignature = 128,
    DecipherOnly = 32768,
};
static_assert(sizeof(X509KeyUsageFlags) == 0x4, "X509KeyUsageFlags enum size mismatch");
} // namespace System::Security::Cryptography::X509Certificates
