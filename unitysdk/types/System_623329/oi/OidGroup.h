#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography {
namespace offsets {
struct OidGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2674u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OidGroup : ::System::Int32 {
    All = 0,
    HashAlgorithm = 1,
    EncryptionAlgorithm = 2,
    PublicKeyAlgorithm = 3,
    SignatureAlgorithm = 4,
    Attribute = 5,
    ExtensionOrAttribute = 6,
    EnhancedKeyUsage = 7,
    Policy = 8,
    Template = 9,
    KeyDerivationFunction = 10,
};
static_assert(sizeof(OidGroup) == 0x4, "OidGroup enum size mismatch");
} // namespace System::Security::Cryptography
