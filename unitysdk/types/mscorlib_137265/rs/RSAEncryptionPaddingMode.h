#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography {
namespace offsets {
struct RSAEncryptionPaddingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 997u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RSAEncryptionPaddingMode : ::System::Int32 {
    Pkcs1 = 0,
    Oaep = 1,
};
static_assert(sizeof(RSAEncryptionPaddingMode) == 0x4, "RSAEncryptionPaddingMode enum size mismatch");
} // namespace System::Security::Cryptography
