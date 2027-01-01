#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/un/UnityTls__unitytls_protocol.h"

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_tlsctx_protocolrange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2363u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_min_ = 0x0u;
    static constexpr ::std::size_t kField_max_ = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTls__unitytls_tlsctx_protocolrange_TypeDefinitionIndex = 2363u;
#pragma pack(push, 1)
struct UnityTls__unitytls_tlsctx_protocolrange {
    ::Mono::Unity::UnityTls__unitytls_protocol min_; // 0x0
    ::Mono::Unity::UnityTls__unitytls_protocol max_; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTls__unitytls_tlsctx_protocolrange) == 0x8, "UnityTls__unitytls_tlsctx_protocolrange size mismatch");
static_assert(offsetof(UnityTls__unitytls_tlsctx_protocolrange, min_) == 0x0, "UnityTls__unitytls_tlsctx_protocolrange.min_ offset mismatch");
static_assert(offsetof(UnityTls__unitytls_tlsctx_protocolrange, max_) == 0x4, "UnityTls__unitytls_tlsctx_protocolrange.max_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
