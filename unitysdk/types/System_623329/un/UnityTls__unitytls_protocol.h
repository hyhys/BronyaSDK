#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_protocol_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2362u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnityTls__unitytls_protocol : ::System::UInt32 {
    UNITYTLS_PROTOCOL_TLS_1_0 = 0u,
    UNITYTLS_PROTOCOL_TLS_1_1 = 1u,
    UNITYTLS_PROTOCOL_TLS_1_2 = 2u,
    UNITYTLS_PROTOCOL_INVALID = 3u,
};
static_assert(sizeof(UnityTls__unitytls_protocol) == 0x4, "UnityTls__unitytls_protocol enum size mismatch");
} // namespace Mono::Unity
