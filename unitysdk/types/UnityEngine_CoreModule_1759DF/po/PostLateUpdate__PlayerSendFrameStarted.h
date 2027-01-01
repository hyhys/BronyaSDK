#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PostLateUpdate__PlayerSendFrameStarted_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4629u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PostLateUpdate__PlayerSendFrameStarted_TypeDefinitionIndex = 4629u;
#pragma pack(push, 1)
struct PostLateUpdate__PlayerSendFrameStarted {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PostLateUpdate__PlayerSendFrameStarted) == 0x1, "PostLateUpdate__PlayerSendFrameStarted size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
