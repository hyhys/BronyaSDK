#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Security {
namespace offsets {
struct PKCS7_T2260_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2260u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS7_T2260_TypeDefinitionIndex = 2260u;
#pragma pack(push, 1)
class PKCS7_T2260 : public ::Il2CppObject {
public:
    using ContentInfo = ::Mono::Security::PKCS7__ContentInfo_T2261;
    using EncryptedData = ::Mono::Security::PKCS7__EncryptedData_T2262;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS7_T2260) == 0x10, "PKCS7_T2260 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security
