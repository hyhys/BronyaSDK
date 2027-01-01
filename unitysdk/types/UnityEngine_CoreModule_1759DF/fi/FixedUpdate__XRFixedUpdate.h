#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct FixedUpdate__XRFixedUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4590u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixedUpdate__XRFixedUpdate_TypeDefinitionIndex = 4590u;
#pragma pack(push, 1)
struct FixedUpdate__XRFixedUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixedUpdate__XRFixedUpdate) == 0x1, "FixedUpdate__XRFixedUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
