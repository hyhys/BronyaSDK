#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct FixedUpdate__DirectorFixedUpdatePostPhysics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4594u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FixedUpdate__DirectorFixedUpdatePostPhysics_TypeDefinitionIndex = 4594u;
#pragma pack(push, 1)
struct FixedUpdate__DirectorFixedUpdatePostPhysics {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FixedUpdate__DirectorFixedUpdatePostPhysics) == 0x1, "FixedUpdate__DirectorFixedUpdatePostPhysics size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
