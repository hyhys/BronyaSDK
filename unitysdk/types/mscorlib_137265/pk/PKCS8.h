#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security::Cryptography {
namespace offsets {
struct PKCS8_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS8_TypeDefinitionIndex = 72u;
#pragma pack(push, 1)
class PKCS8 : public ::Il2CppObject {
public:
    using PrivateKeyInfo = ::Mono::Security::Cryptography::PKCS8__PrivateKeyInfo;
    using EncryptedPrivateKeyInfo = ::Mono::Security::Cryptography::PKCS8__EncryptedPrivateKeyInfo;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS8) == 0x10, "PKCS8 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
