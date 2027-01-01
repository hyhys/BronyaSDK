#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PreUpdate__PhysicsUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4598u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreUpdate__PhysicsUpdate_TypeDefinitionIndex = 4598u;
#pragma pack(push, 1)
struct PreUpdate__PhysicsUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreUpdate__PhysicsUpdate) == 0x1, "PreUpdate__PhysicsUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
