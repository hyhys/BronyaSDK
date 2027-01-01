#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_x509verify_result_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2357u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnityTls__unitytls_x509verify_result : ::System::UInt32 {
    UNITYTLS_X509VERIFY_SUCCESS = 0u,
    UNITYTLS_X509VERIFY_NOT_DONE = 2147483648u,
    UNITYTLS_X509VERIFY_FATAL_ERROR = 4294967295u,
    UNITYTLS_X509VERIFY_FLAG_EXPIRED = 1u,
    UNITYTLS_X509VERIFY_FLAG_REVOKED = 2u,
    UNITYTLS_X509VERIFY_FLAG_CN_MISMATCH = 4u,
    UNITYTLS_X509VERIFY_FLAG_NOT_TRUSTED = 8u,
    UNITYTLS_X509VERIFY_FLAG_USER_ERROR1 = 65536u,
    UNITYTLS_X509VERIFY_FLAG_USER_ERROR2 = 131072u,
    UNITYTLS_X509VERIFY_FLAG_USER_ERROR3 = 262144u,
    UNITYTLS_X509VERIFY_FLAG_USER_ERROR4 = 524288u,
    UNITYTLS_X509VERIFY_FLAG_USER_ERROR5 = 1048576u,
    UNITYTLS_X509VERIFY_FLAG_USER_ERROR6 = 2097152u,
    UNITYTLS_X509VERIFY_FLAG_USER_ERROR7 = 4194304u,
    UNITYTLS_X509VERIFY_FLAG_USER_ERROR8 = 8388608u,
    UNITYTLS_X509VERIFY_FLAG_UNKNOWN_ERROR = 134217728u,
};
static_assert(sizeof(UnityTls__unitytls_x509verify_result) == 0x4, "UnityTls__unitytls_x509verify_result enum size mismatch");
} // namespace Mono::Unity
