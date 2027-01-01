#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security::Cryptography {
namespace offsets {
struct PKCS8_T2307_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2307u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS8_T2307_TypeDefinitionIndex = 2307u;
#pragma pack(push, 1)
class PKCS8_T2307 : public ::Il2CppObject {
public:
    using PrivateKeyInfo = ::Mono::Security::Cryptography::PKCS8__PrivateKeyInfo_T2308;
    using EncryptedPrivateKeyInfo = ::Mono::Security::Cryptography::PKCS8__EncryptedPrivateKeyInfo_T2309;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS8_T2307) == 0x10, "PKCS8_T2307 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
