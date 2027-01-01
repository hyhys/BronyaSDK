#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_tlsctx_callbacks_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2369u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_read_ = 0x0u;
    static constexpr ::std::size_t kField_write_ = 0x8u;
    static constexpr ::std::size_t kField_data = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTls__unitytls_tlsctx_callbacks_TypeDefinitionIndex = 2369u;
#pragma pack(push, 1)
struct UnityTls__unitytls_tlsctx_callbacks {
    ::Mono::Unity::UnityTls__unitytls_tlsctx_read_callback* read_; // 0x0
    ::Mono::Unity::UnityTls__unitytls_tlsctx_write_callback* write_; // 0x8
    void* data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTls__unitytls_tlsctx_callbacks) == 0x18, "UnityTls__unitytls_tlsctx_callbacks size mismatch");
static_assert(offsetof(UnityTls__unitytls_tlsctx_callbacks, read_) == 0x0, "UnityTls__unitytls_tlsctx_callbacks.read_ offset mismatch");
static_assert(offsetof(UnityTls__unitytls_tlsctx_callbacks, write_) == 0x8, "UnityTls__unitytls_tlsctx_callbacks.write_ offset mismatch");
static_assert(offsetof(UnityTls__unitytls_tlsctx_callbacks, data) == 0x10, "UnityTls__unitytls_tlsctx_callbacks.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
