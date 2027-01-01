#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct EarlyUpdate__PhysicsResetInterpolatedTransformPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4578u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyUpdate__PhysicsResetInterpolatedTransformPosition_TypeDefinitionIndex = 4578u;
#pragma pack(push, 1)
struct EarlyUpdate__PhysicsResetInterpolatedTransformPosition {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyUpdate__PhysicsResetInterpolatedTransformPosition) == 0x1, "EarlyUpdate__PhysicsResetInterpolatedTransformPosition size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
