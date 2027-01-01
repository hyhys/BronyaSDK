#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_ciphersuite_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2361u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnityTls__unitytls_ciphersuite : ::System::UInt32 {
    UNITYTLS_CIPHERSUITE_INVALID = 16777215u,
};
static_assert(sizeof(UnityTls__unitytls_ciphersuite) == 0x4, "UnityTls__unitytls_ciphersuite enum size mismatch");
} // namespace Mono::Unity
