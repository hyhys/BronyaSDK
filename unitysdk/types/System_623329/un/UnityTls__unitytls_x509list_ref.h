#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_x509list_ref_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2356u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTls__unitytls_x509list_ref_TypeDefinitionIndex = 2356u;
#pragma pack(push, 1)
struct UnityTls__unitytls_x509list_ref {
    ::System::UInt64 handle; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTls__unitytls_x509list_ref) == 0x8, "UnityTls__unitytls_x509list_ref size mismatch");
static_assert(offsetof(UnityTls__unitytls_x509list_ref, handle) == 0x0, "UnityTls__unitytls_x509list_ref.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
