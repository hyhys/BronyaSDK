#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/x5/X509ChainStatusFlags.h"

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509ChainStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2705u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_status = 0x0u;
    static constexpr ::std::size_t kField_info = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509ChainStatus_TypeDefinitionIndex = 2705u;
#pragma pack(push, 1)
struct X509ChainStatus {
    ::System::Security::Cryptography::X509Certificates::X509ChainStatusFlags status; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* info; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509ChainStatus) == 0x10, "X509ChainStatus size mismatch");
static_assert(offsetof(X509ChainStatus, status) == 0x0, "X509ChainStatus.status offset mismatch");
static_assert(offsetof(X509ChainStatus, info) == 0x8, "X509ChainStatus.info offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates
