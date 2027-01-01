#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/un/UnityTls__unitytls_error_code.h"

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_errorstate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2351u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_magic = 0x0u;
    static constexpr ::std::size_t kField_code = 0x4u;
    static constexpr ::std::size_t kField_reserved = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityTls__unitytls_errorstate_TypeDefinitionIndex = 2351u;
#pragma pack(push, 1)
struct UnityTls__unitytls_errorstate {
    ::System::UInt32 magic; // 0x0
    ::Mono::Unity::UnityTls__unitytls_error_code code; // 0x4
    ::System::UInt64 reserved; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityTls__unitytls_errorstate) == 0x10, "UnityTls__unitytls_errorstate size mismatch");
static_assert(offsetof(UnityTls__unitytls_errorstate, magic) == 0x0, "UnityTls__unitytls_errorstate.magic offset mismatch");
static_assert(offsetof(UnityTls__unitytls_errorstate, code) == 0x4, "UnityTls__unitytls_errorstate.code offset mismatch");
static_assert(offsetof(UnityTls__unitytls_errorstate, reserved) == 0x8, "UnityTls__unitytls_errorstate.reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
