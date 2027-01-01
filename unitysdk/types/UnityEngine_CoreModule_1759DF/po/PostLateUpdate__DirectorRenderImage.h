#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PostLateUpdate__DirectorRenderImage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4651u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PostLateUpdate__DirectorRenderImage_TypeDefinitionIndex = 4651u;
#pragma pack(push, 1)
struct PostLateUpdate__DirectorRenderImage {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PostLateUpdate__DirectorRenderImage) == 0x1, "PostLateUpdate__DirectorRenderImage size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
