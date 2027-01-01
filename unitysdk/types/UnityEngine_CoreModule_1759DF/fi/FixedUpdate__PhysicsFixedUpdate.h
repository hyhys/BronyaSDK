#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct FixedUpdate__PhysicsFixedUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4591u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixedUpdate__PhysicsFixedUpdate_TypeDefinitionIndex = 4591u;
#pragma pack(push, 1)
struct FixedUpdate__PhysicsFixedUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixedUpdate__PhysicsFixedUpdate) == 0x1, "FixedUpdate__PhysicsFixedUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
