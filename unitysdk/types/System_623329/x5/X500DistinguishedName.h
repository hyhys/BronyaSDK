#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/as/AsnEncodedData.h"

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X500DistinguishedName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2690u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X500DistinguishedName_TypeDefinitionIndex = 2690u;
#pragma pack(push, 1)
class X500DistinguishedName : public ::System::Security::Cryptography::AsnEncodedData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X500DistinguishedName) == 0x20, "X500DistinguishedName size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates
