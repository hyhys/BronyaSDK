#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct INativeCertificateHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1087u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INativeCertificateHelper_TypeDefinitionIndex = 1087u;
#pragma pack(push, 1)
class INativeCertificateHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INativeCertificateHelper) == 0x10, "INativeCertificateHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates
