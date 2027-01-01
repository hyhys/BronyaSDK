#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_x509list_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2355u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTls__unitytls_x509list_TypeDefinitionIndex = 2355u;
#pragma pack(push, 1)
struct UnityTls__unitytls_x509list {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTls__unitytls_x509list) == 0x1, "UnityTls__unitytls_x509list size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
