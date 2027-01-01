#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PostLateUpdate__AsyncLoadOperationChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4676u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PostLateUpdate__AsyncLoadOperationChecker_TypeDefinitionIndex = 4676u;
#pragma pack(push, 1)
struct PostLateUpdate__AsyncLoadOperationChecker {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PostLateUpdate__AsyncLoadOperationChecker) == 0x1, "PostLateUpdate__AsyncLoadOperationChecker size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
