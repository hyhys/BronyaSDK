#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_x509name_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2360u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTls__unitytls_x509name_TypeDefinitionIndex = 2360u;
#pragma pack(push, 1)
struct UnityTls__unitytls_x509name {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTls__unitytls_x509name) == 0x1, "UnityTls__unitytls_x509name size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
